#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020817c0();
// clang-format off
asm void func_02081c8c(void) {
    ldr ip, =0xfffffff4
    add r0, r0, ip
    b func_020817c0
}
// clang-format on
