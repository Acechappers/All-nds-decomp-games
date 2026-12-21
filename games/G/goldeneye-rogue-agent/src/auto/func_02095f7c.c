#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02024524();
extern void func_020967f4();
// clang-format off
asm void func_02095f7c(void) {
    stmfd sp!, {lr}
    sub sp, sp, #0x4
    ldr r2, =0x27361f34
    cmp r1, r2
    beq L_02095fa0
    ldr r2, =0x94e472f4
    cmp r1, r2
    beq L_02095fb4
    b L_02095fe8
L_02095fa0:
    bl func_020967f4
    add sp, sp, #0x4
    mov r0, #0x1
    ldmfd sp!, {lr}
    bx lr
L_02095fb4:
    ldrb r1, [r0, #0x54]
    cmp r1, #0x0
    beq L_02095fd8
    add r2, r0, #0x59
    mov r3, #0x0
    swpb r1, r3, [r2]
    add r2, r0, #0x54
    swpb r1, r3, [r2]
    str r3, [r0, #0x4c]
L_02095fd8:
    add sp, sp, #0x4
    mov r0, #0x1
    ldmfd sp!, {lr}
    bx lr
L_02095fe8:
    bl func_02024524
    add sp, sp, #0x4
    ldmfd sp!, {lr}
    bx lr
}
// clang-format on
