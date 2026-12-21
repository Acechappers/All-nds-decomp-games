#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0203135c();
extern void func_02031dac();
extern void func_02032720();
extern void func_0203acd4();
extern char data_020c3a38[];
extern char data_020c3ae0[];
// clang-format off
asm void func_02032af4(void) {
    stmfd sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0x4
    ldr r4, [sp, #0x18]
    mov r7, r0
    orr r0, r4, #0x2
    add r4, r7, #0x10
    swpb r0, r0, [r4]
    add r4, r7, #0x11
    mov r5, #0x0
    swpb r0, r5, [r4]
    mov r6, r1
    str r5, [r7, #0x4]
    str r5, [r7, #0x8]
    str r5, [r7, #0xc]
    ldrb r0, [r7, #0x10]
    mov r5, r2
    mov r4, r3
    ands r0, r0, #0x4
    beq L_02032b90
    ldr r1, [r7, #0x4]
    cmp r1, #0x0
    beq L_02032b80
    ldr r0, [r7, #0xc]
    cmp r0, #0x0
    beq L_02032b5c
    bl func_0203135c
L_02032b5c:
    ldr r1, [r7, #0x4]
    ldr r0, =data_020c3a38
    bl func_0203acd4
    mov r0, #0x0
    str r0, [r7, #0x4]
    add r1, r7, #0x10
    ldrb r0, [r1, #0x0]
    bic r0, r0, #0x4
    swpb r0, r0, [r1]
L_02032b80:
    ldr r0, [r7, #0x8]
    cmp r0, #0x0
    beq L_02032b90
    bl func_02031dac
L_02032b90:
    add r1, r7, #0x11
    mov r0, #0x1
    swpb r0, r0, [r1]
    mov r0, #0x0
    str r0, [r7, #0x18]
    mov r0, #0x800
    str r0, [r7, #0x14]
    add r3, r7, #0x10
    ldrb r2, [r3, #0x0]
    mov r0, r7
    mov r1, r4
    bic r2, r2, #0x1
    swpb r2, r2, [r3]
    str r6, [r7, #0x8]
    str r5, [r7, #0xc]
    bl func_02032720
    mov r0, #0x800
    str r0, [r7, #0x14]
    add r2, r7, #0x10
    ldrb r0, [r2, #0x0]
    add r1, r7, #0x11
    mov r3, #0x4
    orr r0, r0, #0x1
    swpb r0, r0, [r2]
    ldr r2, =data_020c3ae0
    swpb r0, r3, [r1]
    mov r0, r7
    ldr r1, [r2, #0x0]
    str r1, [r7, #0x0]
    str r7, [r2, #0x0]
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
}
// clang-format on
