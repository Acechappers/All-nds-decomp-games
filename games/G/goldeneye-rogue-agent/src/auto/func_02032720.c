#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0203135c();
extern void func_0203138c();
extern void func_02031e84();
extern void func_0203abd4();
extern void func_0203acd4();
extern void func_0203ace0();
extern void func_0203f8c4();
extern void func_0204068c();
extern void func_02040a98();
extern char data_020c3a38[];
// clang-format off
asm void func_02032720(void) {
    stmfd sp!, {r4, r5, lr}
    sub sp, sp, #0x4
    mov r5, r0
    ldrb r0, [r5, #0x10]
    mov r4, r1
    ands r0, r0, #0x4
    bne L_02032858
    ldr r0, [r5, #0x8]
    cmp r0, #0x0
    beq L_02032858
    ldr r1, [r5, #0xc]
    cmp r1, #0x0
    beq L_02032858
    bl func_02031e84
    ldr r1, [r5, #0x8]
    ldr r0, [r1, #0x14]
    cmp r0, #0x0
    beq L_02032858
    ldrsh r1, [r1, #0x18]
    cmp r1, #0x0
    beq L_02032858
    mov r1, r4
    bl func_02040a98
    movs r4, r0
    beq L_02032858
    add r1, r5, #0x10
    ldrb r0, [r1, #0x0]
    orr r0, r0, #0x4
    swpb r0, r0, [r1]
    ldr r1, [r5, #0x4]
    cmp r1, #0x0
    beq L_020327b4
    ldr r0, [r5, #0xc]
    bl func_0203135c
    ldr r1, [r5, #0x4]
    ldr r0, =data_020c3a38
    bl func_0203acd4
L_020327b4:
    ldrb r0, [r5, #0x10]
    ands r0, r0, #0x2
    beq L_020327d4
    ldr r0, =data_020c3a38
    mov r1, #0x9c
    bl func_0203f8c4
    str r0, [r5, #0x4]
    b L_020327ec
L_020327d4:
    ldr r1, [r5, #0xc]
    ldr r0, =data_020c3a38
    ldr r2, [r1, #0xa0]
    mov r1, r4
    bl func_0203ace0
    str r0, [r5, #0x4]
L_020327ec:
    ldr r0, [r5, #0x4]
    cmp r0, #0x0
    beq L_02032858
    ldrb r0, [r5, #0x10]
    mov r3, #0x0
    ands r0, r0, #0x8
    beq L_0203281c
    ldr r0, [r5, #0xc]
    ldr r0, [r0, #0xa4]
    ldr r0, [r0, #0x14]
    bl func_0204068c
    mov r3, r0
L_0203281c:
    ldr r1, [r5, #0xc]
    ldr r0, [r5, #0x4]
    ldr r2, [r1, #0xa0]
    mov r1, r4
    bl func_0203abd4
    ldr r0, [r5, #0xc]
    ldr r1, [r5, #0x4]
    bl func_0203138c
    ldr r1, [r5, #0x4]
    ldr r2, =0xfff
    add sp, sp, #0x4
    str r2, [r1, #0x4]
    mov r0, #0x1
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_02032858:
    mov r0, #0x0
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
}
// clang-format on
