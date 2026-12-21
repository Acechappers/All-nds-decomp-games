#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0209d2d4();
// clang-format off
asm void func_0209d30c(void) {
    ldr ip, =0xffffffe4
    add r0, r0, ip
    b func_0209d2d4
}
// clang-format on
