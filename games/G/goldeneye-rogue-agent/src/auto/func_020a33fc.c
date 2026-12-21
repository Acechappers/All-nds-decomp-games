#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0203901c();
extern char data_020b80e8[];
extern char data_020be7e4[];
extern char data_020be804[];
extern char data_020e1c84[];
extern char data_020e1c88[];
extern char data_020e1c8c[];
extern char data_020e1c94[];
extern char data_020e1c95[];
extern char data_020e1c96[];
extern char data_020e1c97[];
extern char data_020e1c98[];
extern char data_020e1c9c[];
extern char data_020e1ca0[];
// clang-format off
asm void func_020a33fc(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, lr}
    ldr r2, =data_020be7e4
    ldr r1, =data_020e1c8c
    ldrb r5, [r2, #0x0]
    ldr r1, [r1, #0x0]
    bic r2, r5, #0x20
    and r6, r2, #0xff
    cmp r1, #0x0
    mvn r2, #0x0
    mov r1, #0x0
    ldmeqfd sp!, {r4, r5, r6, r7, r8, lr}
    bxeq lr
    ldr r3, =data_020e1c84
    ldrb r4, [r3, #0x0]
    orr r3, r4, r5
    ands r3, r3, #0x20
    ldmnefd sp!, {r4, r5, r6, r7, r8, lr}
    bxne lr
    cmp r6, #0x0
    bne L_020a3490
    bic r3, r4, #0x20
    cmp r3, #0xf
    bne L_020a3490
    ldr r2, =data_020e1c94
    ldr r3, =data_020e1ca0
    ldrb r4, [r2, #0x3]
    mov r5, #0x1
L_020a3468:
    ldrb r2, [r3, #0x3]
    add r3, r3, #0xc
    cmp r2, r4
    movlt r1, r5
    add r5, r5, #0x1
    movlt r4, r2
    cmp r5, #0x4
    blt L_020a3468
    mov r2, r1
    b L_020a34b0
L_020a3490:
    ands r3, r6, #0x1
    movne r2, r1
    mov r4, r6, asr #0x1
    mvn r3, #0x0
    cmp r2, r3
    and r6, r4, #0xff
    add r1, r1, #0x1
    beq L_020a3490
L_020a34b0:
    mov r1, #0xc
    mul r4, r2, r1
    ldr lr, =data_020e1c84
    ldr r1, =data_020e1c94
    ldr r5, =data_020be7e4
    add r1, r1, r4
    ldrh r3, [r1, #0x4]
    mov r6, #0x1
    ldrb ip, [lr, #0x0]
    ldr r1, =data_020be804
    ldrb r8, [r5, #0x0]
    mvn r7, r6, lsl r2
    orr r6, ip, r6, lsl r2
    and r7, r8, r7
    ldr r2, [r1, r0, lsl #0x2]
    mov r1, r3, lsl #0x5
    mov r0, #0x6
    mov r3, #0x200
    swpb ip, r7, [r5]
    swpb ip, r6, [lr]
    bl func_0203901c
    ldr r2, =data_020b80e8
    mov r0, #0xf
    mov r1, #0x100
    mov r3, #0x20
    bl func_0203901c
    ldr r2, =data_020e1c95
    ldr r0, =data_020e1c8c
    ldr r1, =data_020e1c96
    ldr r5, =data_020e1c98
    ldrb r2, [r2, r4]
    ldr r3, [r0, #0x0]
    ldrb r0, [r1, r4]
    add r1, r3, r2, lsl #0x1
    ldrh r7, [r5, r4]
    add r6, r1, r0, lsl #0x6
    mov r5, #0x0
    mov r2, r5
L_020a3548:
    mov r3, r2
L_020a354c:
    orr r1, r7, #0x8000
    mov r0, r3, lsl #0x1
    add r3, r3, #0x1
    strh r1, [r6, r0]
    cmp r3, #0x4
    add r7, r7, #0x1
    blt L_020a354c
    add r5, r5, #0x1
    cmp r5, #0x4
    add r6, r6, #0x40
    blt L_020a3548
    ldr r2, =data_020e1c88
    ldr r0, =data_020e1c97
    ldrb r5, [r2, #0x0]
    ldr r1, =data_020e1c9c
    mov ip, #0x0
    add r3, r5, #0x1
    str ip, [r1, r4]
    add r1, r0, r4
    swpb r0, r3, [r2]
    swpb r0, r5, [r1]
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}
// clang-format on
