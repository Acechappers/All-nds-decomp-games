#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0206ad00();
// clang-format off
asm void func_0206b4f4(void) {
    ldr ip, =0xfffffff4
    add r0, r0, ip
    b func_0206ad00
}
// clang-format on
