#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02064818();
// clang-format off
asm void func_02064850(void) {
    ldr ip, =0xffffffe4
    add r0, r0, ip
    b func_02064818
}
// clang-format on
