#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0209cdb0();
// clang-format off
asm void func_0209d0b4(void) {
    ldr ip, =0xffffffe0
    add r0, r0, ip
    b func_0209cdb0
}
// clang-format on
