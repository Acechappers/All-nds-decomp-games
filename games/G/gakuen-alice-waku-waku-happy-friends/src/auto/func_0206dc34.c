#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0206d698();
// clang-format off
asm void func_0206dc34(void) {
    ldr ip, =0xfffffff4
    add r0, r0, ip
    b func_0206d698
}
// clang-format on
