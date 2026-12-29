#ifndef PL_ENTRY_H_C6B1C42C
#define PL_ENTRY_H_C6B1C42C

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "anaconda-2026-6eb92fce"
#define PL_VER "2026.07-1"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
