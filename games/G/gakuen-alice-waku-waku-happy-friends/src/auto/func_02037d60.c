#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02037af8();
// clang-format off
asm void func_02037d60(void) {
    ldr ip, =0xffffffe4
    add r0, r0, ip
    b func_02037af8
}
// clang-format on
