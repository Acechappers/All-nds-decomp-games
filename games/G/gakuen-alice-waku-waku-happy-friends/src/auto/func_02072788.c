#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020724cc();
// clang-format off
asm void func_02072788(void) {
    ldr ip, =0xffffffe4
    add r0, r0, ip
    b func_020724cc
}
// clang-format on
