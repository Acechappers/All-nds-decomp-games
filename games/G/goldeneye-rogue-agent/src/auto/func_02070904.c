#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern char data_020bc3a8[];
// clang-format off
asm void func_02070904(void) {
    ldr r0, =data_020bc3a8
    ldrb r2, [r0, #0x17]
    add r1, r0, #0x17
    orr r0, r2, #0x1
    swpb r0, r0, [r1]
    bx lr
}
// clang-format on
