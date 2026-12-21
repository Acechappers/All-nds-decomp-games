#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02024628();
extern void func_020326a8();
extern void func_02032720();
extern void func_02032a38();
extern void func_0204959c();
extern void func_0204b118();
extern void func_0206e2f8();
extern char data_020bac6c[];
extern char data_020cf1fc[];
// clang-format off
asm void func_0204a728(void) {
    stmfd sp!, {r4, r5, lr}
    sub sp, sp, #0x4
    mov r1, #0x0
    mov r4, r0
    mov r2, r1
    mov r3, r1
    ldr r5, [r4, #0x170]
    bl func_0204959c
    cmp r0, #0x0
    moveq r0, #0x0
    beq L_0204a7ec
    ldr r0, [r4, #0xf8]
    cmp r0, #0x10
    addls pc, pc, r0, lsl #0x2
    b L_0204a7e8
L_0204a764:
    b L_0204a7d8
    b L_0204a7d8
    b L_0204a7d8
    b L_0204a7a8
    b L_0204a7d8
    b L_0204a7d8
    b L_0204a7d8
    b L_0204a7d8
    b L_0204a7d8
    b L_0204a7d8
    b L_0204a7d8
    b L_0204a7d8
    b L_0204a7d8
    b L_0204a7a8
    b L_0204a7d8
    b L_0204a7a8
    b L_0204a7a8
L_0204a7a8:
    cmp r5, #0x0
    beq L_0204a7c4
    ldr r0, [r4, #0xfc]
    cmp r0, #0x0
    bgt L_0204a7e8
    mov r0, #0x1
    b L_0204a7ec
L_0204a7c4:
    ldr r0, [r4, #0x15c]
    cmp r0, #0x0
    bgt L_0204a7e8
    mov r0, #0x1
    b L_0204a7ec
L_0204a7d8:
    ldr r0, [r4, #0xfc]
    cmp r0, #0x0
    movle r0, #0x1
    ble L_0204a7ec
L_0204a7e8:
    mov r0, #0x0
L_0204a7ec:
    cmp r0, #0x0
    beq L_0204a940
    ldr r0, [r4, #0xf0]
    ands r0, r0, #0x8
    bne L_0204a860
    ldr r0, =0x131
    mov r2, #0x1
    add r1, r4, r0
    swpb r0, r2, [r1]
    add r0, r4, #0x120
    bl func_020326a8
    ldr r0, [r4, #0xf4]
    ldr r0, [r0, #0x50]
    cmp r0, #0x0
    beq L_0204a860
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
L_0204a860:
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
    beq L_0204a91c
    ldr r0, [r0, #0x10]
    ands r0, r0, #0x400
    beq L_0204a91c
    ldr r0, [r4, #0xf8]
    cmp r0, #0x10
    addls pc, pc, r0, lsl #0x2
    b L_0204a91c
L_0204a8d0:
    b L_0204a91c
    b L_0204a91c
    b L_0204a91c
    b L_0204a91c
    b L_0204a91c
    b L_0204a91c
    b L_0204a91c
    b L_0204a91c
    b L_0204a91c
    b L_0204a91c
    b L_0204a91c
    b L_0204a91c
    b L_0204a91c
    b L_0204a91c
    b L_0204a914
    b L_0204a91c
    b L_0204a91c
L_0204a914:
    ldr r0, =0x2dc6c0
    str r0, [r4, #0xfc]
L_0204a91c:
    ldr r2, [r4, #0xfc]
    add sp, sp, #0x4
    mov r1, r2, asr #0x1
    add r1, r2, r1, lsr #0x1e
    mov r1, r1, asr #0x2
    mov r0, #0x1
    str r1, [r4, #0x15c]
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_0204a940:
    mov r0, #0x0
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
}
// clang-format on
