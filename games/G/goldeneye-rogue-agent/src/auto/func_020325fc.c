#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0203135c();
extern void func_02031dac();
extern void func_0203acd4();
extern char data_020c3a38[];
// clang-format off
asm void func_020325fc(void) {
    stmfd sp!, {r4, r5, r6, lr}
    mov r6, r0
    ldrb r0, [r6, #0x10]
    mov r5, r1
    mov r4, r2
    ands r0, r0, #0x4
    beq L_02032668
    ldr r1, [r6, #0x4]
    cmp r1, #0x0
    beq L_02032658
    ldr r0, [r6, #0xc]
    cmp r0, #0x0
    beq L_02032634
    bl func_0203135c
L_02032634:
    ldr r1, [r6, #0x4]
    ldr r0, =data_020c3a38
    bl func_0203acd4
    mov r0, #0x0
    str r0, [r6, #0x4]
    add r1, r6, #0x10
    ldrb r0, [r1, #0x0]
    bic r0, r0, #0x4
    swpb r0, r0, [r1]
L_02032658:
    ldr r0, [r6, #0x8]
    cmp r0, #0x0
    beq L_02032668
    bl func_02031dac
L_02032668:
    add r1, r6, #0x11
    mov r0, #0x1
    swpb r0, r0, [r1]
    mov r0, #0x0
    str r0, [r6, #0x18]
    mov r0, #0x800
    str r0, [r6, #0x14]
    add r1, r6, #0x10
    ldrb r0, [r1, #0x0]
    bic r0, r0, #0x1
    swpb r0, r0, [r1]
    str r5, [r6, #0x8]
    str r4, [r6, #0xc]
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
}
// clang-format on
