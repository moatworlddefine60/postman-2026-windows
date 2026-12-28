#ifndef PL_ENTRY_H_5A8FAFD3
#define PL_ENTRY_H_5A8FAFD3

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "postman-2026-3ff9b482"
#define PL_VER "12.42.3"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
