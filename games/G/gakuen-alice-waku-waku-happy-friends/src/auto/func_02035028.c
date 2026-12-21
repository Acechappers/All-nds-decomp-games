#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02034ff0();
// clang-format off
asm void func_02035028(void) {
    ldr ip, =0xffffffe4
    add r0, r0, ip
    b func_02034ff0
}
// clang-format on
