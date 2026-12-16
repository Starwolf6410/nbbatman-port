// a stand-in for MAME's logmacro.h: the cores' LOG lines compile and print nothing (VERBOSE 0)
#ifndef VERBOSE
#define VERBOSE 0
#endif
#ifndef LOG_GENERAL
#define LOG_GENERAL (1U << 0)
#endif
#define LOGMASKED(mask, ...) do { if (VERBOSE & (mask)) logerror(__VA_ARGS__); } while (false)
#define LOG(...) LOGMASKED(LOG_GENERAL, __VA_ARGS__)
