#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020326a8();
extern void func_02032720();
extern void func_02032a38();
extern void func_0206a534();
extern char data_020bac5c[];
extern char data_020bac6c[];
extern char data_020cf1fc[];
// clang-format off
asm void func_02049ee8(void) {
    stmfd sp!, {r4, lr}
    sub sp, sp, #0x8
    mov r4, r0
    ldr r0, [r4, #0xfc]
    cmp r0, #0x0
    bgt L_02049fec
    ldr r0, [r1, #0xc]
    str r0, [r4, #0x16c]
    ldr r0, [r4, #0xf0]
    ands r0, r0, #0x8
    bne L_02049f74
    ldr r0, =0x115
    mov r2, #0x1
    add r1, r4, r0
    swpb r0, r2, [r1]
    add r0, r4, #0x104
    bl func_020326a8
    ldr r0, [r4, #0xf4]
    ldr r0, [r0, #0x54]
    cmp r0, #0x0
    beq L_02049f74
    add r0, r4, #0x120
    mov r1, #0x0
    bl func_02032720
    add r0, r4, #0x120
    mov r1, #0x0
    bl func_02032a38
    add r3, r4, #0x130
    ldrb r0, [r3, #0x0]
    ldr r1, =0x131
    mov r2, #0x4
    bic r0, r0, #0x1
    swpb r0, r0, [r3]
    add r1, r4, r1
    swpb r0, r2, [r1]
L_02049f74:
    ldr r0, =0x493e0
    mov r1, #0x5
    str r0, [r4, #0x164]
    str r1, [r4, #0x144]
    ldr r0, =data_020cf1fc
    ldr r1, =data_020bac5c
    ldr r0, [r0, #0x0]
    add r3, sp, #0x0
    cmp r0, #0x0
    ldrne r0, =data_020bac6c
    ldrne r0, [r0, #0x0]
    strne r0, [r4, #0xfc]
    ldreq r0, =0xf4240
    streq r0, [r4, #0xfc]
    ldr r2, [r4, #0xfc]
    mov r0, r2, asr #0x1
    add r0, r2, r0, lsr #0x1e
    mov r0, r0, asr #0x2
    str r0, [r4, #0x15c]
    ldrh r0, [r1, #0x0]
    mov r1, #0x23000
    str r1, [sp, #0x0]
    ldr r2, =0xffff3cb0
    add r1, r4, #0x3c
    ldmia r3, {r3}
    bl func_0206a534
    add sp, sp, #0x8
    mov r0, #0x1
    ldmfd sp!, {r4, lr}
    bx lr
L_02049fec:
    mov r0, #0x0
    add sp, sp, #0x8
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
