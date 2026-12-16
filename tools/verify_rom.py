"""
Name:        verify_rom.py
Description: runs the shared core's verify_rom.py (tools/core) for this game: checks that the player's ROM set is
             MAME's complete 'nbbatman' set

Usage: python tools/verify_rom.py [folder or .zip]   (default: rom/)
"""
import runpy
import sys
from pathlib import Path

TOOLS = Path(__file__).resolve().parent
sys.path[:0] = [str(TOOLS / "core"), str(TOOLS)]
runpy.run_path(str(TOOLS / "core" / "verify_rom.py"), run_name="__main__")
