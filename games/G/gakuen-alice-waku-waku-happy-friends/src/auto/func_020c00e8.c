#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020bf7cc();
// clang-format off
asm void func_020c00e8(void) {
    ldr ip, =0xfffffff4
    add r0, r0, ip
    b func_020bf7cc
}
// clang-format on
