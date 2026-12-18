#!/bin/sh
# Builds the reference (build/m92ref), the disassembler's oracle (build/oracle_v33) and the lift's (build/lift_oracle)
# from MAME's sources here,
# with the stubs in reference/stub_nec and reference/stub. Run from the repository's root.
set -e
mkdir -p build/nec
CXX=${CXX:-g++}
CC=${CC:-cc}
for f in nec v25 v25sfr necdasm; do
	if [ ! build/nec/$f.o -nt reference/mame/nec/$f.cpp ] || [ ! build/nec/$f.o -nt reference/stub_nec/emu.h ]; then
		$CXX -std=c++20 -O2 -c -Ireference/stub_nec -Ireference/mame/nec reference/mame/nec/$f.cpp -o build/nec/$f.o
	fi
done
if [ ! build/nec/ymfm_opm.o -nt reference/mame/ymfm/ymfm_opm.cpp ]; then
	$CXX -std=c++20 -O2 -c reference/mame/ymfm/ymfm_opm.cpp -o build/nec/ymfm_opm.o
fi
$CC -std=c11 -O2 -c -Iruntime/include runtime/src/inputs.c -o build/nec/inputs.o
$CC -std=c11 -O2 -Wall -Wextra -c -Iruntime/include runtime/src/m92/video.c -o build/nec/video.o
$CXX -std=c++20 -O2 -Wall -c reference/leagueman_table.cpp -o build/nec/leagueman_table.o
$CXX -std=c++20 -O2 -Wall -Wextra -Wno-unused-parameter -c -Ireference/stub_nec -Ireference/mame/nec \
	-Ireference/mame/ymfm -Iruntime/include \
	reference/m92ref.cpp -o build/nec/m92ref.o
$CXX build/nec/*.o -o build/m92ref
$CXX -std=c++17 -O1 -Ireference/stub -Ireference/mame/nec -include optional reference/oracle_v33.cpp \
	reference/mame/nec/necdasm.cpp reference/leagueman_table.cpp -o build/oracle_v33
$CXX -std=c++20 -O2 -Wall -c -Ireference/stub_nec -Ireference/mame/nec reference/lift_oracle.cpp -o build/lift_oracle.o
$CXX build/lift_oracle.o build/nec/leagueman_table.o build/nec/nec.o build/nec/v25.o build/nec/v25sfr.o build/nec/necdasm.o -o build/lift_oracle
if [ -f build/generated/v33_program.c ]; then
	# the board with the translated program (tools/v33/translate.py) in place of MAME's V33 core
	$CXX -std=c++20 -O2 -Wall -Wextra -Wno-unused-parameter -DNBB_TRANSLATED -c -Ireference/stub_nec \
		-Ireference/mame/nec -Ireference/mame/ymfm -Iruntime/include reference/m92ref.cpp -o build/m92ref_x.o
	$CC -std=c11 -O2 -Wall -Wextra -c -Iruntime/include runtime/src/v33/cpu.c -o build/v33_cpu.o
	$CC -std=c11 -O2 -Wall -Wextra -c -Iruntime/include runtime/src/v33/helpers.c -o build/v33_helpers.o
	if [ ! build/v33_program.o -nt build/generated/v33_program.c ]; then
		$CC -std=c11 -O1 -c -Iruntime/include build/generated/v33_program.c -o build/v33_program.o
	fi
	$CXX build/m92ref_x.o $(ls build/nec/*.o | grep -v m92ref.o) build/v33_cpu.o build/v33_helpers.o build/v33_program.o \
		-o build/m92ref_x
	echo "built build/m92ref_x"
fi
if [ -f build/generated/v35_program.c ]; then
	# the board with the translated sound program (tools/v33/translate.py --chip v35) in place of MAME's V35 core
	$CXX -std=c++20 -O2 -Wall -Wextra -Wno-unused-parameter -DNBB_SOUND_TRANSLATED -c -Ireference/stub_nec \
		-Ireference/mame/nec -Ireference/mame/ymfm -Iruntime/include reference/m92ref.cpp -o build/m92ref_s.o
	$CC -std=c11 -O2 -Wall -Wextra -c -Iruntime/include runtime/src/v35/cpu.c -o build/v35_cpu.o
	$CC -std=c11 -O2 -Wall -Wextra -c -Iruntime/include runtime/src/v35/execute.c -o build/v35_execute.o
	$CC -std=c11 -O2 -Wall -Wextra -c -Iruntime/include runtime/src/v33/helpers.c -o build/v33_helpers.o
	if [ ! build/v35_program.o -nt build/generated/v35_program.c ]; then
		$CC -std=c11 -O1 -c -Iruntime/include build/generated/v35_program.c -o build/v35_program.o
	fi
	$CXX build/m92ref_s.o $(ls build/nec/*.o | grep -v m92ref.o) build/v35_cpu.o build/v35_execute.o build/v33_helpers.o build/v35_program.o \
		-o build/m92ref_s
	echo "built build/m92ref_s"
fi
SOURCE=${DECOMPILED:-build/src}
if [ -f "$SOURCE/game.h" ] && [ -f build/generated/v33_timing.c ]; then
	# the board with the decompiled program (tools/v33/decompile.py: $SOURCE, and the timing of its blocks)
	mkdir -p build/decompiled
	$CXX -std=c++20 -O2 -Wall -Wextra -Wno-unused-parameter -DNBB_DECOMPILED -c -Ireference/stub_nec \
		-Ireference/mame/nec -Ireference/mame/ymfm -Iruntime/include reference/m92ref.cpp -o build/m92ref_c.o
	for f in runtime/src/v33/program.c runtime/src/coroutine.c runtime/src/v33/helpers.c build/generated/v33_timing.c "$SOURCE"/*.c; do
		$CC -std=c11 -O2 -c -Iruntime/include -I"$SOURCE" "$f" -o build/decompiled/$(basename "$f" .c).o
	done
	$CXX build/m92ref_c.o $(ls build/nec/*.o | grep -v m92ref.o) build/decompiled/*.o -o build/m92ref_c
	echo "built build/m92ref_c"
fi
if [ -f "$SOURCE/sound/sound.h" ] && [ -f build/generated/v35_timing.c ]; then
	# the board with the decompiled sound program (tools/v33/decompile.py --chip v35: $SOURCE/sound, and the
	# timing of its blocks), MAME's V33
	mkdir -p build/decompiled_sound
	$CXX -std=c++20 -O2 -Wall -Wextra -Wno-unused-parameter -DNBB_SOUND_DECOMPILED -c -Ireference/stub_nec \
		-Ireference/mame/nec -Ireference/mame/ymfm -Iruntime/include reference/m92ref.cpp -o build/m92ref_sc.o
	for f in runtime/src/v35/program.c runtime/src/coroutine.c runtime/src/v35/cpu.c runtime/src/v33/helpers.c build/generated/v35_timing.c \
			"$SOURCE"/sound/*.c; do
		$CC -std=c11 -O2 -Wall -DSOUND_TRACE -c -Iruntime/include -I"$SOURCE/sound" "$f" -o build/decompiled_sound/$(basename "$f" .c).o
	done
	$CXX build/m92ref_sc.o $(ls build/nec/*.o | grep -v m92ref.o) build/decompiled_sound/*.o -o build/m92ref_sc
	echo "built build/m92ref_sc"
fi
if [ -f "$SOURCE/game.h" ] && [ -f "$SOURCE/sound/sound.h" ] && [ -f build/generated/v33_timing.c ] && \
		[ -f build/generated/v35_timing.c ]; then
	# both programs decompiled: on the reference's board (build/m92ref_cs), and on the board in C (build/board_run,
	# runtime/src/m92/board.c), which is checked against it
	mkdir -p build/both
	for f in runtime/src/v33/program.c runtime/src/coroutine.c runtime/src/v33/helpers.c build/generated/v33_timing.c "$SOURCE"/*.c; do
		$CC -std=c11 -O2 -c -Iruntime/include -I"$SOURCE" "$f" -o build/both/main_$(basename "$f" .c).o
	done
	for f in runtime/src/v35/program.c runtime/src/v35/cpu.c build/generated/v35_timing.c "$SOURCE"/sound/*.c; do
		$CC -std=c11 -O2 -c -Iruntime/include -I"$SOURCE/sound" "$f" -o build/both/sound_$(basename "$f" .c).o
	done
	$CXX -std=c++20 -O2 -Wall -Wextra -Wno-unused-parameter -DNBB_DECOMPILED -DNBB_SOUND_DECOMPILED -c \
		-Ireference/stub_nec -Ireference/mame/nec -Ireference/mame/ymfm -Iruntime/include reference/m92ref.cpp \
		-o build/m92ref_cs.o
	$CXX build/m92ref_cs.o $(ls build/nec/*.o | grep -v m92ref.o) build/both/*.o -o build/m92ref_cs
	echo "built build/m92ref_cs"
	mkdir -p build/board
	for f in runtime/src/m92/scheduler.c runtime/src/m92/board.c runtime/src/m92/video.c runtime/src/inputs.c \
			reference/board_run.c; do
		$CC -std=c11 -O2 -Wall -Wextra -c -Iruntime/include "$f" -o build/board/$(basename "$f" .c).o
	done
	$CXX -std=c++17 -O2 -Wall -c -Iruntime/include -Iruntime/third_party/ymfm runtime/src/m92/ym2151.cpp \
		-o build/board/ym2151.o
	$CXX -std=c++17 -O2 -c -Iruntime/third_party/ymfm runtime/third_party/ymfm/ymfm_opm.cpp -o build/board/ymfm_opm.o
	$CXX build/board/*.o build/both/*.o -o build/board_run
	echo "built build/board_run"
fi
echo "built build/m92ref, build/oracle_v33 and build/lift_oracle"
