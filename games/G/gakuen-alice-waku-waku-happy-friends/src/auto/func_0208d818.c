#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0208d268();
// clang-format off
asm void func_0208d818(void) {
    ldr ip, =0xffffffe0
    add r0, r0, ip
    b func_0208d268
}
// clang-format on
