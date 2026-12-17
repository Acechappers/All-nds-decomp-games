/* compiler: 2.0/sp1p5  */
/* func_0204a964 from goldeneye-rogue-agent/src/auto/func_0204a964.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_02024628();
extern void func_02032690();
extern void func_02032708();
extern void func_02032a20();
extern void func_02049584();
extern void func_0206e324();
extern char data_020bb1ac[];
extern char data_020cf6dc[];
// clang-format off
asm void func_0204a94c(void) {
    stmfd sp!, {r4, r5, lr}
    sub sp, sp, #0x4
    mov r1, #0x0
    mov r4, r0
    mov r2, r1
    mov r3, r1
    ldr r5, [r4, #0x170]
    bl func_02049584
    cmp r0, #0x0
    moveq r0, #0x0
    beq L_0204aa28
    ldr r0, [r4, #0xf8]
    cmp r0, #0x10
    addls pc, pc, r0, lsl #0x2
    b L_0204aa24
L_0204a9a0:
    b L_0204aa14
    b L_0204aa14
    b L_0204aa14
    b L_0204a9e4
    b L_0204aa14
    b L_0204aa14
    b L_0204aa14
    b L_0204aa14
    b L_0204aa14
    b L_0204aa14
    b L_0204aa14
    b L_0204aa14
    b L_0204aa14
    b L_0204a9e4
    b L_0204aa14
    b L_0204a9e4
    b L_0204a9e4
L_0204a9e4:
    cmp r5, #0x0
    beq L_0204aa00
    ldr r0, [r4, #0xfc]
    cmp r0, #0x0
    bgt L_0204aa24
    mov r0, #0x1
    b L_0204aa28
L_0204aa00:
    ldr r0, [r4, #0x15c]
    cmp r0, #0x0
    bgt L_0204aa24
    mov r0, #0x1
    b L_0204aa28
L_0204aa14:
    ldr r0, [r4, #0xfc]
    cmp r0, #0x0
    movle r0, #0x1
    ble L_0204aa28
L_0204aa24:
    mov r0, #0x0
L_0204aa28:
    cmp r0, #0x0
    addeq sp, sp, #0x4
    ldmeqfd sp!, {r4, r5, lr}
    bxeq lr
    ldr r0, [r4, #0xf0]
    ands r0, r0, #0x8
    bne L_0204aaa4
    ldr r0, =0x131
    mov r2, #0x1
    add r1, r4, r0
    swpb r0, r2, [r1]
    add r0, r4, #0x120
    bl func_02032690
    ldr r0, [r4, #0xf4]
    ldr r0, [r0, #0x50]
    cmp r0, #0x0
    beq L_0204aaa4
    add r0, r4, #0x104
    mov r1, #0x0
    bl func_02032708
    add r0, r4, #0x104
    mov r1, #0x0
    bl func_02032a20
    add r3, r4, #0x114
    ldrb r0, [r3, #0x0]
    ldr r1, =0x115
    mov r2, #0x4
    bic r0, r0, #0x1
    swpb r0, r0, [r3]
    add r1, r4, r1
    swpb r0, r2, [r1]
L_0204aaa4:
    ldr r1, =0x124f8
    mov r0, #0x1
    str r1, [r4, #0x164]
    str r0, [r4, #0x144]
    bl func_0206e324
    cmp r0, #0x0
    ldr r0, =data_020cf6dc
    movne r2, #0x1
    ldr r0, [r0, #0x0]
    moveq r2, #0x0
    cmp r0, #0x0
    ldrne r0, =data_020bb1ac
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
    beq L_0204ab68
    ldr r0, [r0, #0x10]
    ands r0, r0, #0x400
    beq L_0204ab68
    ldr r0, [r4, #0xf8]
    cmp r0, #0x10
    addls pc, pc, r0, lsl #0x2
    b L_0204ab68
L_0204ab1c:
    b L_0204ab68
    b L_0204ab68
    b L_0204ab68
    b L_0204ab68
    b L_0204ab68
    b L_0204ab68
    b L_0204ab68
    b L_0204ab68
    b L_0204ab68
    b L_0204ab68
    b L_0204ab68
    b L_0204ab68
    b L_0204ab68
    b L_0204ab68
    b L_0204ab60
    b L_0204ab68
    b L_0204ab68
L_0204ab60:
    ldr r0, =0x2dc6c0
    str r0, [r4, #0xfc]
L_0204ab68:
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
