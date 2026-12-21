#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02068f08();
// clang-format off
asm void func_02069500(void) {
    ldr ip, =0xfffffff4
    add r0, r0, ip
    b func_02068f08
}
// clang-format on
