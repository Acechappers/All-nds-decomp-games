#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0208cf4c();
// clang-format off
asm void func_0208d0ac(void) {
    ldr ip, =0xffffffe4
    add r0, r0, ip
    b func_0208cf4c
}
// clang-format on
