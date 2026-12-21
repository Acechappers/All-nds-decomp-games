#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0203825c();
// clang-format off
asm void func_02039c38(void) {
    ldr ip, =0xffffffe4
    add r0, r0, ip
    b func_0203825c
}
// clang-format on
