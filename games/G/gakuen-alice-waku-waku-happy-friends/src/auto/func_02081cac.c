#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02081740();
// clang-format off
asm void func_02081cac(void) {
    ldr ip, =0xfffffff4
    add r0, r0, ip
    b func_02081740
}
// clang-format on
