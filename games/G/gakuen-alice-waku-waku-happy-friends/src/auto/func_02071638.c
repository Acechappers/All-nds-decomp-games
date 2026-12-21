#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02071008();
// clang-format off
asm void func_02071638(void) {
    ldr ip, =0xfffffff4
    add r0, r0, ip
    b func_02071008
}
// clang-format on
