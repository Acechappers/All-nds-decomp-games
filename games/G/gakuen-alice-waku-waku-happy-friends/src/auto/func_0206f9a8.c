#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0206f428();
// clang-format off
asm void func_0206f9a8(void) {
    ldr ip, =0xfffffff4
    add r0, r0, ip
    b func_0206f428
}
// clang-format on
