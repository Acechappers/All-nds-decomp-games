#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0204041c();
extern void func_020405e0();
extern char data_020c4c24[];
extern char data_020c4c30[];
// clang-format off
asm void func_02037010(void) {
    stmfd sp!, {r4, r5, lr}
    sub sp, sp, #0x4
    mov r5, r0
    ldr r1, [r5, #0x0]
    cmp r1, #0x0
    movne r0, #0x0
    strne r0, [r1, #0x0]
    strne r0, [r5, #0x0]
    ldr r4, [r5, #0x4]
    mov r1, r5
    mov r0, r4
    bl func_0204041c
    mov r0, #0x0
    str r0, [r5, #0x4]
    ldr r1, [r5, #0x8]
    cmp r1, #0x0
    beq L_0203706c
    add r0, r4, #0xc
    bl func_020405e0
    ldr r0, [r5, #0x8]
    mov r1, #0x0
    str r1, [r0, #0xc]
    str r1, [r5, #0x8]
L_0203706c:
    ldr r0, =data_020c4c30
    mov r1, r5
    bl func_0204041c
    ldr r0, =data_020c4c24
    mov r1, r5
    bl func_020405e0
    add r1, r5, #0x2c
    mov r0, #0x0
    swpb r0, r0, [r1]
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
}
// clang-format on
