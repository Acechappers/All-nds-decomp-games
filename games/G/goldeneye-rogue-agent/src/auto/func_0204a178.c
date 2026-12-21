#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02024628();
extern void func_02024848();
extern void func_020326a8();
extern void func_02032720();
extern void func_02032a38();
extern void func_0204959c();
extern void func_0204b118();
extern void func_02069a08();
extern void func_0206a534();
extern void func_0206e2f8();
extern void func_0208e910();
extern char data_020b59bc[];
extern char data_020bac6c[];
extern char data_020bb3ec[];
extern char data_020bb885[];
extern char data_020cf1fc[];
// clang-format off
asm void func_0204a178(void) {
    stmfd sp!, {r4, r5, lr}
    sub sp, sp, #0x4
    mov r4, r0
    ldr r1, [r4, #0xf0]
    ands r1, r1, #0x8
    bne L_0204a4d4
    ldr r0, [r4, #0x170]
    cmp r0, #0x0
    addne sp, sp, #0x4
    ldmnefd sp!, {r4, r5, lr}
    bxne lr
    ldr r5, [r4, #0x1a8]
    cmp r5, #0x0
    beq L_0204a368
    add r0, r4, #0x1a4
    bl func_02024848
    mov r0, r5
    bl func_0208e910
    ldr r5, =data_020bb885
    cmp r5, #0x0
    moveq r0, #0x0
    beq L_0204a23c
    ldr r0, =data_020bb3ec
    mov r1, #0x0
    add r0, r0, #0x400
    ldrsb r0, [r0, #0x99]
    cmp r0, #0x0
    beq L_0204a224
    ldr ip, =data_020b59bc
    mov r2, #0x1f
L_0204a1f0:
    mul r0, r1, r2
    ldrsb r3, [r5, #0x0]
    mov r1, r0
    cmp r3, #0x0
    blt L_0204a210
    cmp r3, #0x80
    bge L_0204a210
    ldrb r3, [ip, r3]
L_0204a210:
    ldrsb r0, [r5, #0x1]!
    and r3, r3, #0xff
    add r1, r1, r3
    cmp r0, #0x0
    bne L_0204a1f0
L_0204a224:
    ldr r0, =0x80000001
    ldr r3, =0xffffffff
    umull r2, r0, r1, r0
    mov r0, r0, lsr #0x1f
    umull r0, r2, r3, r0
    sub r0, r1, r0
L_0204a23c:
    mov r1, #0x23000
    str r1, [sp, #0x0]
    bl func_02069a08
    add r3, sp, #0x0
    ldr r2, =0xffff3cb0
    add r1, r4, #0x3c
    ldmia r3, {r3}
    bl func_0206a534
    ldr r1, [r4, #0xf0]
    ands r0, r1, #0x8
    bne L_0204a294
    ands r0, r1, #0x80
    bne L_0204a294
    ldr r0, [r4, #0x148]
    cmp r0, #0x0
    bgt L_0204a294
    mov r1, #0x0
    ldr r0, =0xf4240
    str r1, [r4, #0x148]
    str r0, [r4, #0x168]
    mov r0, #0x3
    str r0, [r4, #0x144]
L_0204a294:
    bl func_0206e2f8
    cmp r0, #0x0
    ldr r0, =data_020cf1fc
    movne r2, #0x1
    ldr r0, [r0, #0x0]
    moveq r2, #0x0
    cmp r0, #0x0
    ldrne r0, =data_020bac6c
    ldrne r0, [r0, #0x0]
    strne r0, [r4, #0xfc]
    ldreq r1, [r4, #0xf4]
    moveq r0, #0xc
    mlaeq r0, r2, r0, r1
    ldreq r0, [r0, #0x2c]
    streq r0, [r4, #0xfc]
    ldr r0, [r4, #0x16c]
    bl func_02024628
    cmp r0, #0x0
    beq L_0204a348
    ldr r0, [r0, #0x10]
    ands r0, r0, #0x400
    beq L_0204a348
    ldr r0, [r4, #0xf8]
    cmp r0, #0x10
    addls pc, pc, r0, lsl #0x2
    b L_0204a348
L_0204a2fc:
    b L_0204a348
    b L_0204a348
    b L_0204a348
    b L_0204a348
    b L_0204a348
    b L_0204a348
    b L_0204a348
    b L_0204a348
    b L_0204a348
    b L_0204a348
    b L_0204a348
    b L_0204a348
    b L_0204a348
    b L_0204a348
    b L_0204a340
    b L_0204a348
    b L_0204a348
L_0204a340:
    ldr r0, =0x2dc6c0
    str r0, [r4, #0xfc]
L_0204a348:
    ldr r1, [r4, #0xfc]
    add sp, sp, #0x4
    mov r0, r1, asr #0x1
    add r0, r1, r0, lsr #0x1e
    mov r0, r0, asr #0x2
    str r0, [r4, #0x15c]
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_0204a368:
    cmp r1, #0x0
    bne L_0204a3d0
    ldr r0, =0x131
    mov r2, #0x1
    add r1, r4, r0
    swpb r0, r2, [r1]
    add r0, r4, #0x120
    bl func_020326a8
    ldr r0, [r4, #0xf4]
    ldr r0, [r0, #0x50]
    cmp r0, #0x0
    beq L_0204a3d0
    add r0, r4, #0x104
    mov r1, #0x0
    bl func_02032720
    add r0, r4, #0x104
    mov r1, #0x0
    bl func_02032a38
    add r3, r4, #0x114
    ldrb r0, [r3, #0x0]
    ldr r1, =0x115
    mov r2, #0x4
    bic r0, r0, #0x1
    swpb r0, r0, [r3]
    add r1, r4, r1
    swpb r0, r2, [r1]
L_0204a3d0:
    mov r0, r4
    bl func_0204b118
    ldr r0, [r4, #0xf8]
    cmp r0, #0x6
    addeq r1, r4, #0x148
    ldreq r0, [r1, #0x0]
    subeq r0, r0, #0x2
    streq r0, [r1, #0x0]
    addne r1, r4, #0x148
    ldrne r0, [r1, #0x0]
    subne r0, r0, #0x1
    strne r0, [r1, #0x0]
    bl func_0206e2f8
    cmp r0, #0x0
    ldr r0, =data_020cf1fc
    movne r2, #0x1
    ldr r0, [r0, #0x0]
    moveq r2, #0x0
    cmp r0, #0x0
    ldrne r0, =data_020bac6c
    ldrne r0, [r0, #0x0]
    strne r0, [r4, #0xfc]
    ldreq r1, [r4, #0xf4]
    moveq r0, #0xc
    mlaeq r0, r2, r0, r1
    ldreq r0, [r0, #0x2c]
    streq r0, [r4, #0xfc]
    ldr r0, [r4, #0x16c]
    bl func_02024628
    cmp r0, #0x0
    beq L_0204a4b4
    ldr r0, [r0, #0x10]
    ands r0, r0, #0x400
    beq L_0204a4b4
    ldr r0, [r4, #0xf8]
    cmp r0, #0x10
    addls pc, pc, r0, lsl #0x2
    b L_0204a4b4
L_0204a468:
    b L_0204a4b4
    b L_0204a4b4
    b L_0204a4b4
    b L_0204a4b4
    b L_0204a4b4
    b L_0204a4b4
    b L_0204a4b4
    b L_0204a4b4
    b L_0204a4b4
    b L_0204a4b4
    b L_0204a4b4
    b L_0204a4b4
    b L_0204a4b4
    b L_0204a4b4
    b L_0204a4ac
    b L_0204a4b4
    b L_0204a4b4
L_0204a4ac:
    ldr r0, =0x2dc6c0
    str r0, [r4, #0xfc]
L_0204a4b4:
    ldr r1, [r4, #0xfc]
    add sp, sp, #0x4
    mov r0, r1, asr #0x1
    add r0, r1, r0, lsr #0x1e
    mov r0, r0, asr #0x2
    str r0, [r4, #0x15c]
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_0204a4d4:
    ldr r1, [r4, #0x1a8]
    cmp r1, #0x0
    addne sp, sp, #0x4
    ldmnefd sp!, {r4, r5, lr}
    bxne lr
    mov r1, #0x0
    mov r2, r1
    mov r3, r1
    ldr r5, [r4, #0x170]
    bl func_0204959c
    cmp r0, #0x0
    moveq r0, #0x0
    beq L_0204a5a0
    ldr r0, [r4, #0xf8]
    cmp r0, #0x10
    addls pc, pc, r0, lsl #0x2
    b L_0204a59c
L_0204a518:
    b L_0204a58c
    b L_0204a58c
    b L_0204a58c
    b L_0204a55c
    b L_0204a58c
    b L_0204a58c
    b L_0204a58c
    b L_0204a58c
    b L_0204a58c
    b L_0204a58c
    b L_0204a58c
    b L_0204a58c
    b L_0204a58c
    b L_0204a55c
    b L_0204a58c
    b L_0204a55c
    b L_0204a55c
L_0204a55c:
    cmp r5, #0x0
    beq L_0204a578
    ldr r0, [r4, #0xfc]
    cmp r0, #0x0
    bgt L_0204a59c
    mov r0, #0x1
    b L_0204a5a0
L_0204a578:
    ldr r0, [r4, #0x15c]
    cmp r0, #0x0
    bgt L_0204a59c
    mov r0, #0x1
    b L_0204a5a0
L_0204a58c:
    ldr r0, [r4, #0xfc]
    cmp r0, #0x0
    movle r0, #0x1
    ble L_0204a5a0
L_0204a59c:
    mov r0, #0x0
L_0204a5a0:
    cmp r0, #0x0
    addeq sp, sp, #0x4
    ldmeqfd sp!, {r4, r5, lr}
    bxeq lr
    ldr r0, [r4, #0xf0]
    ands r0, r0, #0x8
    bne L_0204a61c
    ldr r0, =0x131
    mov r2, #0x1
    add r1, r4, r0
    swpb r0, r2, [r1]
    add r0, r4, #0x120
    bl func_020326a8
    ldr r0, [r4, #0xf4]
    ldr r0, [r0, #0x50]
    cmp r0, #0x0
    beq L_0204a61c
    add r0, r4, #0x104
    mov r1, #0x0
    bl func_02032720
    add r0, r4, #0x104
    mov r1, #0x0
    bl func_02032a38
    add r3, r4, #0x114
    ldrb r0, [r3, #0x0]
    ldr r1, =0x115
    mov r2, #0x4
    bic r0, r0, #0x1
    swpb r0, r0, [r3]
    add r1, r4, r1
    swpb r0, r2, [r1]
L_0204a61c:
    mov r0, r4
    bl func_0204b118
    bl func_0206e2f8
    cmp r0, #0x0
    ldr r0, =data_020cf1fc
    movne r2, #0x1
    ldr r0, [r0, #0x0]
    moveq r2, #0x0
    cmp r0, #0x0
    ldrne r0, =data_020bac6c
    ldrne r0, [r0, #0x0]
    strne r0, [r4, #0xfc]
    ldreq r1, [r4, #0xf4]
    moveq r0, #0xc
    mlaeq r0, r2, r0, r1
    ldreq r0, [r0, #0x2c]
    streq r0, [r4, #0xfc]
    ldr r0, [r4, #0x16c]
    bl func_02024628
    cmp r0, #0x0
    beq L_0204a6d8
    ldr r0, [r0, #0x10]
    ands r0, r0, #0x400
    beq L_0204a6d8
    ldr r0, [r4, #0xf8]
    cmp r0, #0x10
    addls pc, pc, r0, lsl #0x2
    b L_0204a6d8
L_0204a68c:
    b L_0204a6d8
    b L_0204a6d8
    b L_0204a6d8
    b L_0204a6d8
    b L_0204a6d8
    b L_0204a6d8
    b L_0204a6d8
    b L_0204a6d8
    b L_0204a6d8
    b L_0204a6d8
    b L_0204a6d8
    b L_0204a6d8
    b L_0204a6d8
    b L_0204a6d8
    b L_0204a6d0
    b L_0204a6d8
    b L_0204a6d8
L_0204a6d0:
    ldr r0, =0x2dc6c0
    str r0, [r4, #0xfc]
L_0204a6d8:
    ldr r1, [r4, #0xfc]
    mov r0, r1, asr #0x1
    add r0, r1, r0, lsr #0x1e
    mov r0, r0, asr #0x2
    str r0, [r4, #0x15c]
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
}
// clang-format on
