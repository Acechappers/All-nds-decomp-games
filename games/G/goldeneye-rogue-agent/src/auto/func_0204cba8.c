#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02004c20();
extern void func_02024628();
extern void func_02024660();
extern void func_0202870c();
extern void func_020326a8();
extern void func_0204a728();
extern void func_0204b118();
extern void func_0204d60c();
extern void func_0204d8b0();
extern void func_0206e2f8();
extern void r1();
extern char data_020ba9bc[];
extern char data_020bac6c[];
extern char data_020bac80[];
extern char data_020bac84[];
extern char data_020bac88[];
extern char data_020bac8c[];
extern char data_020bacf6[];
extern char data_020c2b54[];
extern char data_020cf1fc[];
extern char data_020cf20c[];
extern char func_0204d374[];
// clang-format off
asm void func_0204cba8(void) {
    stmfd sp!, {r4, r5, lr}
    sub sp, sp, #0x34
    mov r5, r0
    add r2, r5, #0xfc
    ldr r0, [r2, #0x0]
    mov r4, r1
    sub r0, r0, r4
    str r0, [r2, #0x0]
    ldr r0, [r5, #0xfc]
    add r1, r5, #0x15c
    cmp r0, #0x0
    movlt r0, #0x0
    strlt r0, [r5, #0xfc]
    ldr r0, [r1, #0x0]
    sub r0, r0, r4
    str r0, [r1, #0x0]
    ldr r0, [r5, #0x15c]
    add r1, r5, #0x164
    cmp r0, #0x0
    movlt r0, #0x0
    strlt r0, [r5, #0x15c]
    ldr r0, [r1, #0x0]
    sub r0, r0, r4
    str r0, [r1, #0x0]
    ldr r0, [r5, #0x164]
    add r1, r5, #0x168
    cmp r0, #0x0
    movlt r0, #0x0
    strlt r0, [r5, #0x164]
    ldr r0, [r1, #0x0]
    sub r0, r0, r4
    str r0, [r1, #0x0]
    ldr r0, [r5, #0x168]
    cmp r0, #0x0
    movlt r0, #0x0
    strlt r0, [r5, #0x168]
    ldr r0, [r5, #0xf0]
    ands r0, r0, #0x1
    beq L_0204cd8c
    ldr r0, [r5, #0x144]
    cmp r0, #0x8
    beq L_0204cc5c
    cmp r0, #0x9
    beq L_0204cc94
    b L_0204ccbc
L_0204cc5c:
    ldr r0, [r5, #0xfc]
    cmp r0, #0x0
    bgt L_0204ccc4
    cmp r5, #0x0
    addeq sp, sp, #0x34
    ldmeqfd sp!, {r4, r5, lr}
    bxeq lr
    mov r0, r5
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x4]
    blx r1
    add sp, sp, #0x34
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_0204cc94:
    ldr r0, [r5, #0xfc]
    cmp r0, #0x0
    bgt L_0204ccc4
    add r2, r5, #0xf0
    ldr r1, [r2, #0x0]
    mov r0, #0x0
    bic r1, r1, #0x10
    str r1, [r2, #0x0]
    str r0, [r5, #0x144]
    b L_0204ccc4
L_0204ccbc:
    mov r0, #0x0
    str r0, [r5, #0x144]
L_0204ccc4:
    ldr r0, [r5, #0xf0]
    ands r0, r0, #0x10
    addne sp, sp, #0x34
    ldmnefd sp!, {r4, r5, lr}
    bxne lr
    ldr r0, =data_020c2b54
    ldr r1, [r5, #0x44]
    ldr r2, [r0, #0x0]
    add r0, sp, #0x24
    add r4, r2, #0x3c
    ldr r2, [r4, #0x8]
    add r3, sp, #0x18
    sub lr, r2, r1
    str lr, [sp, #0x8]
    str lr, [sp, #0x14]
    ldr r2, [r4, #0x4]
    ldr r1, [r5, #0x40]
    sub ip, r2, r1
    str ip, [sp, #0x4]
    str ip, [sp, #0x10]
    ldr r2, [r4, #0x0]
    ldr r1, [r5, #0x3c]
    sub r4, r2, r1
    str r4, [sp, #0x24]
    str ip, [sp, #0x28]
    str lr, [sp, #0x2c]
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldr r1, [sp, #0x18]
    ldr r0, [sp, #0x1c]
    ldr r2, [sp, #0x20]
    orr r0, r1, r0
    orrs r0, r2, r0
    str r4, [sp, #0x0]
    str r4, [sp, #0xc]
    moveq r0, #0x0
    beq L_0204cd60
    mov r0, r3
    bl func_02004c20
L_0204cd60:
    cmp r0, #0x2000
    addge sp, sp, #0x34
    ldmgefd sp!, {r4, r5, lr}
    bxge lr
    ldr r0, =data_020c2b54
    mov r1, r5
    ldr r0, [r0, #0x0]
    bl func_0202870c
    add sp, sp, #0x34
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_0204cd8c:
    ldr r0, [r5, #0x16c]
    bl func_02024628
    cmp r0, #0x0
    addeq sp, sp, #0x34
    ldmeqfd sp!, {r4, r5, lr}
    bxeq lr
    ldr r1, =data_020c2b54
    ldr r1, [r1, #0x0]
    cmp r0, r1
    beq L_0204cdc0
    ldr r0, [r0, #0x10]
    ands r0, r0, #0x800
    beq L_0204cef0
L_0204cdc0:
    ldr r1, =data_020ba9bc
    add r0, r5, #0x100
    ldrh r1, [r1, #0x0]
    ldrh r0, [r0, #0x54]
    sub r0, r1, r0
    cmp r0, #0x1
    bgt L_0204ce68
    ldr r0, =data_020cf20c
    ldr r0, [r0, #0x0]
    cmp r0, #0x0
    beq L_0204ce2c
    ldr r0, =data_020bac84
    ldr r1, =0x1f5dc6ff
    ldr r0, [r0, #0x0]
    ldr r2, =data_020bac88
    mul r3, r0, r4
    smull r0, ip, r1, r3
    mov ip, ip, asr #0xb
    mov r0, r3, lsr #0x1f
    add ip, r0, ip
    ldr r1, [r5, #0x1a0]
    ldr r0, [r2, #0x0]
    add r1, r1, ip
    cmp r1, r0
    movge r1, r0
    str r1, [r5, #0x1a0]
    b L_0204cef0
L_0204ce2c:
    ldr r2, [r5, #0xf4]
    ldr r1, =0x1f5dc6ff
    ldrh r0, [r2, #0x68]
    ldrh lr, [r2, #0x66]
    ldr ip, [r5, #0x1a0]
    mul r2, r0, r4
    smull r0, r3, r1, r2
    mov r3, r3, asr #0xb
    mov r0, r2, lsr #0x1f
    add r3, r0, r3
    add r0, ip, r3
    cmp r0, lr
    movge r0, lr
    str r0, [r5, #0x1a0]
    b L_0204cef0
L_0204ce68:
    ldr r0, =data_020cf20c
    ldr r0, [r0, #0x0]
    cmp r0, #0x0
    beq L_0204ceb8
    ldr r0, =data_020bac80
    ldr r1, =0x1f5dc6ff
    ldr r0, [r0, #0x0]
    ldr r2, =data_020bac8c
    mul r3, r0, r4
    smull r0, ip, r1, r3
    mov ip, ip, asr #0xb
    mov r0, r3, lsr #0x1f
    add ip, r0, ip
    ldr r1, [r5, #0x1a0]
    ldr r0, [r2, #0x0]
    sub r1, r1, ip
    cmp r1, r0
    movle r1, r0
    str r1, [r5, #0x1a0]
    b L_0204cef0
L_0204ceb8:
    ldr r2, [r5, #0xf4]
    ldr r1, =0x1f5dc6ff
    ldrh r0, [r2, #0x6a]
    ldrh lr, [r2, #0x64]
    ldr ip, [r5, #0x1a0]
    mul r2, r0, r4
    smull r0, r3, r1, r2
    mov r3, r3, asr #0xb
    mov r0, r2, lsr #0x1f
    add r3, r0, r3
    sub r0, ip, r3
    cmp r0, lr
    movle r0, lr
    str r0, [r5, #0x1a0]
L_0204cef0:
    ldr r0, [r5, #0xf8]
    cmp r0, #0x9
    bne L_0204cff8
    add r0, r5, #0x100
    ldrh r0, [r0, #0x56]
    cmp r0, #0x0
    beq L_0204cff8
    mov r0, r5
    bl func_0204a728
    cmp r0, #0x0
    beq L_0204cff8
    bl func_0206e2f8
    cmp r0, #0x0
    ldr r0, =data_020cf1fc
    movne r2, #0x1
    ldr r0, [r0, #0x0]
    moveq r2, #0x0
    cmp r0, #0x0
    ldrne r0, =data_020bac6c
    ldrne r0, [r0, #0x0]
    strne r0, [r5, #0xfc]
    ldreq r1, [r5, #0xf4]
    moveq r0, #0xc
    mlaeq r0, r2, r0, r1
    ldreq r0, [r0, #0x2c]
    streq r0, [r5, #0xfc]
    ldr r0, [r5, #0x16c]
    bl func_02024628
    cmp r0, #0x0
    beq L_0204cfd0
    ldr r0, [r0, #0x10]
    ands r0, r0, #0x400
    beq L_0204cfd0
    ldr r0, [r5, #0xf8]
    cmp r0, #0x10
    addls pc, pc, r0, lsl #0x2
    b L_0204cfd0
L_0204cf84:
    b L_0204cfd0
    b L_0204cfd0
    b L_0204cfd0
    b L_0204cfd0
    b L_0204cfd0
    b L_0204cfd0
    b L_0204cfd0
    b L_0204cfd0
    b L_0204cfd0
    b L_0204cfd0
    b L_0204cfd0
    b L_0204cfd0
    b L_0204cfd0
    b L_0204cfd0
    b L_0204cfc8
    b L_0204cfd0
    b L_0204cfd0
L_0204cfc8:
    ldr r0, =0x2dc6c0
    str r0, [r5, #0xfc]
L_0204cfd0:
    ldr r2, [r5, #0xfc]
    ldr r1, =0x156
    mov r0, r2, asr #0x1
    add r0, r2, r0, lsr #0x1e
    mov r0, r0, asr #0x2
    str r0, [r5, #0x15c]
    add r1, r5, r1
    ldrh r0, [r1, #0x0]
    sub r0, r0, #0x1
    strh r0, [r1, #0x0]
L_0204cff8:
    ldr r0, [r5, #0x144]
    cmp r0, #0x7
    addls pc, pc, r0, lsl #0x2
    b L_0204d324
L_0204d008:
    b L_0204d028
    b L_0204d130
    b L_0204d044
    b L_0204d08c
    b L_0204d130
    b L_0204d2ac
    b L_0204d070
    b L_0204d070
L_0204d028:
    ldr r2, =0xf4240
    mov r0, r5
    mov r1, r4
    bl func_0204d8b0
    add sp, sp, #0x34
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_0204d044:
    ldr r0, [r5, #0xf8]
    cmp r0, #0x7
    addne sp, sp, #0x34
    ldmnefd sp!, {r4, r5, lr}
    bxne lr
    mov r0, r5
    mov r1, r4
    bl func_0204d60c
    add sp, sp, #0x34
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_0204d070:
    ldr r2, =0xf4240
    mov r0, r5
    mov r1, r4
    bl func_0204d8b0
    add sp, sp, #0x34
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_0204d08c:
    ldr r2, =0xf4240
    mov r0, r5
    mov r1, r4
    bl func_0204d8b0
    ldrb r0, [r5, #0x114]
    ands r0, r0, #0x10
    bne L_0204d0bc
    ldr r0, [r5, #0x168]
    cmp r0, #0x0
    addgt sp, sp, #0x34
    ldmgtfd sp!, {r4, r5, lr}
    bxgt lr
L_0204d0bc:
    bl func_0206e2f8
    cmp r0, #0x0
    movne r4, #0x1
    ldr r0, [r5, #0x150]
    moveq r4, #0x0
    cmp r0, #0x0
    beq L_0204d108
    ldr r0, [r0, #0x0]
    cmp r0, #0x0
    bgt L_0204d108
    ldr r3, [r5, #0xf8]
    mov r1, #0xc
    ldr r2, =data_020bacf6
    mov r0, #0x6c
    mul r1, r4, r1
    mla r0, r3, r0, r2
    ldrsh r0, [r1, r0]
    cmp r0, #0x0
    bne L_0204d11c
L_0204d108:
    mov r0, #0x6
    add sp, sp, #0x34
    str r0, [r5, #0x144]
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_0204d11c:
    mov r0, #0x7
    add sp, sp, #0x34
    str r0, [r5, #0x144]
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_0204d130:
    ldr r0, [r5, #0xf8]
    cmp r0, #0x10
    addls pc, pc, r0, lsl #0x2
    b L_0204d324
L_0204d140:
    b L_0204d274
    b L_0204d274
    b L_0204d274
    b L_0204d274
    b L_0204d274
    b L_0204d324
    b L_0204d274
    b L_0204d1f0
    b L_0204d274
    b L_0204d274
    b L_0204d208
    b L_0204d184
    b L_0204d274
    b L_0204d274
    b L_0204d208
    b L_0204d274
    b L_0204d274
L_0204d184:
    ldrb r0, [r5, #0x114]
    ands r0, r0, #0x10
    beq L_0204d1a8
    ldr r1, =0x115
    add r0, r5, #0x104
    add r2, r5, r1
    mov r1, #0x1
    swpb r1, r1, [r2]
    bl func_020326a8
L_0204d1a8:
    ldr r0, [r5, #0x144]
    cmp r0, #0x1
    addne sp, sp, #0x34
    ldmnefd sp!, {r4, r5, lr}
    bxne lr
    ldr r0, [r5, #0x164]
    cmp r0, #0x0
    addgt sp, sp, #0x34
    ldmgtfd sp!, {r4, r5, lr}
    bxgt lr
    mov r1, #0x0
    str r1, [r5, #0x164]
    mov r0, r5
    str r1, [r5, #0x144]
    bl func_0204b118
    add sp, sp, #0x34
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_0204d1f0:
    mov r0, r5
    mov r1, r4
    bl func_0204d60c
    add sp, sp, #0x34
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_0204d208:
    ldrb r0, [r5, #0x114]
    ands r0, r0, #0x10
    beq L_0204d22c
    ldr r1, =0x115
    add r0, r5, #0x104
    add r2, r5, r1
    mov r1, #0x1
    swpb r1, r1, [r2]
    bl func_020326a8
L_0204d22c:
    ldr r0, [r5, #0x144]
    cmp r0, #0x1
    addne sp, sp, #0x34
    ldmnefd sp!, {r4, r5, lr}
    bxne lr
    ldr r0, [r5, #0x164]
    cmp r0, #0x0
    addgt sp, sp, #0x34
    ldmgtfd sp!, {r4, r5, lr}
    bxgt lr
    mov r1, #0x0
    str r1, [r5, #0x164]
    mov r0, r5
    str r1, [r5, #0x144]
    bl func_0204b118
    add sp, sp, #0x34
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_0204d274:
    ldrb r0, [r5, #0x114]
    ands r0, r0, #0x10
    addeq sp, sp, #0x34
    ldmeqfd sp!, {r4, r5, lr}
    bxeq lr
    ldr r1, =0x115
    add r0, r5, #0x104
    add r2, r5, r1
    mov r1, #0x1
    swpb r1, r1, [r2]
    bl func_020326a8
    add sp, sp, #0x34
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_0204d2ac:
    ldr r2, =0xf4240
    mov r0, r5
    mov r1, r4
    bl func_0204d8b0
    ldrb r0, [r5, #0x130]
    ands r0, r0, #0x10
    beq L_0204d2e0
    ldr r1, =0x131
    add r0, r5, #0x120
    add r2, r5, r1
    mov r1, #0x1
    swpb r1, r1, [r2]
    bl func_020326a8
L_0204d2e0:
    ldr r0, [r5, #0x144]
    cmp r0, #0x5
    addne sp, sp, #0x34
    ldmnefd sp!, {r4, r5, lr}
    bxne lr
    ldr r0, [r5, #0x164]
    cmp r0, #0x0
    addgt sp, sp, #0x34
    ldmgtfd sp!, {r4, r5, lr}
    bxgt lr
    mov r3, #0x0
    str r3, [r5, #0x164]
    ldr r1, =func_0204d374
    mov r2, r5
    mov r0, #0x400
    str r3, [r5, #0x144]
    bl func_02024660
L_0204d324:
    add sp, sp, #0x34
    ldmfd sp!, {r4, r5, lr}
    bx lr
}
// clang-format on
