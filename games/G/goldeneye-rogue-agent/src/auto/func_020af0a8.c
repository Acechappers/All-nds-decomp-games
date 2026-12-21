#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020a0d78();
extern void func_020a145c();
extern char data_020e1f60[];
// clang-format off
asm void func_020af0a8(void) {
    stmfd sp!, {lr}
    sub sp, sp, #0x4
    ldr r0, =0x3e9
    bl func_020a145c
    cmp r0, #0x0
    beq L_020af0c4
    bl func_020a0d78
L_020af0c4:
    ldr r0, =data_020e1f60
    mov r2, #0x0
    add r1, r0, #0x7
    swpb r0, r2, [r1]
    mov r0, #0x1
    add sp, sp, #0x4
    ldmfd sp!, {lr}
    bx lr
}
// clang-format on
