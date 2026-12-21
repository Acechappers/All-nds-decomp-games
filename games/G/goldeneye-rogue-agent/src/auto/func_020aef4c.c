#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020a1334();
extern char func_020af2b8[];
// clang-format off
asm void func_020aef4c(void) {
    stmfd sp!, {lr}
    sub sp, sp, #0x4
    add r1, sp, #0x0
    mov r2, #0x1
    swpb ip, r2, [r1]
    ldr r3, =func_020af2b8
    bl func_020a1334
    add sp, sp, #0x4
    ldmfd sp!, {lr}
    bx lr
}
// clang-format on
