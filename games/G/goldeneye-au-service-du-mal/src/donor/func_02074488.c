/* compiler: 2.0/sp1p5  */
/* func_020742c8 from goldeneye-rogue-agent/src/auto/func_020742c8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_02069b74();
extern void func_02069dc0();
extern void func_0207536c();
extern void func_020ae1f8();
extern char data_020b5f04[];
extern char data_020bc81c[];
extern char data_020bc828[];
extern char data_020ddbb0[];
extern char data_020ddbf8[];
extern char data_020dded8[];
// clang-format off
asm void func_02074488(void) {
    stmfd sp!, {r4, r5, lr}
    sub sp, sp, #0x4
    cmp r0, #0x0
    moveq r5, #0x0
    beq L_02074340
    ldrsb r2, [r0, #0x0]
    mov r1, #0x0
    cmp r2, #0x0
    beq L_02074328
    ldr r5, =data_020b5f04
    mov r3, #0x1f
L_020742f4:
    mul r2, r1, r3
    ldrsb r4, [r0, #0x0]
    mov r1, r2
    cmp r4, #0x0
    blt L_02074314
    cmp r4, #0x80
    bge L_02074314
    ldrb r4, [r5, r4]
L_02074314:
    ldrsb r2, [r0, #0x1]!
    and r4, r4, #0xff
    add r1, r1, r4
    cmp r2, #0x0
    bne L_020742f4
L_02074328:
    ldr r0, =0x80000001
    ldr r3, =0xffffffff
    umull r0, r5, r1, r0
    mov r5, r5, lsr #0x1f
    umull r0, r2, r3, r5
    sub r5, r1, r0
L_02074340:
    ldr r0, =data_020ddbb0
    ldr r3, [r0, #0x0]
    cmp r3, #0x0
    moveq r4, #0x0
    beq L_02074394
    ldr r0, =data_020ddbf8
    mov r4, #0x0
    ldr r2, [r0, #0x0]
    ldrh r0, [r2, #0x2]
    cmp r0, #0x0
    ble L_02074390
L_0207436c:
    ldr r0, [r3, r4, lsl #0x4]
    mov r1, r4, lsl #0x4
    cmp r5, r0
    addeq r4, r3, r1
    beq L_02074394
    ldrh r0, [r2, #0x2]
    add r4, r4, #0x1
    cmp r4, r0
    blt L_0207436c
L_02074390:
    mov r4, #0x0
L_02074394:
    cmp r4, #0x0
    addeq sp, sp, #0x4
    ldmeqfd sp!, {r4, r5, lr}
    bxeq lr
    mov r0, r4
    bl func_0207536c
    ldr r1, =data_020bc81c
    ldrsb r0, [r1, #0x0]
    cmp r0, #0x0
    bne L_020743f8
    mov r0, #0x1
    swpb r0, r0, [r1]
    ldr r1, =data_020dded8
    ldr r0, =data_020bc828
    mov r3, #0x6
    str r1, [r0, #0x0]
    str r4, [r1, #0x0]
    ldr r2, [r0, #0x0]
    mov r1, #0xf
    str r3, [r2, #0x4]
    ldr r0, [r0, #0x0]
    add sp, sp, #0x4
    str r1, [r0, #0x10]
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_020743f8:
    ldr r2, =data_020bc828
    ldr r0, =0x3c83aea0
    ldr r3, [r2, #0x0]
    mov r1, #0x2
    str r4, [r3, #0x28]
    ldr r4, [r2, #0x0]
    mov r3, #0xf
    str r1, [r4, #0x8]
    ldr r2, [r2, #0x0]
    cmp r5, r0
    str r3, [r2, #0x10]
    bne L_0207444c
    mov r0, #0x7
    bl func_020ae1f8
    ldr r0, =data_020bc828
    mov r1, #0x4
    ldr r0, [r0, #0x0]
    add sp, sp, #0x4
    str r1, [r0, #0x4]
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_0207444c:
    ldr r0, =0xd7936035
    cmp r5, r0
    beq L_02074464
    ldr r0, =0x403c3098
    cmp r5, r0
    bne L_020744b4
L_02074464:
    bl func_02069b74
    ldr r1, =data_020bc828
    ldr r0, =0x403c3098
    ldr r1, [r1, #0x0]
    mov r2, #0x4
    str r2, [r1, #0x4]
    cmp r5, r0
    bne L_0207449c
    mov r0, #0x7
    mov r1, #0x2
    bl func_020ae1f8
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_0207449c:
    mov r0, #0x7
    mov r1, #0x3
    bl func_020ae1f8
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_020744b4:
    ldr r0, =0x5bd33da0
    cmp r5, r0
    bne L_020744d0
    bl func_02069dc0
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_020744d0:
    mov r0, #0x7
    bl func_020ae1f8
    ldr r0, =data_020bc828
    mov r1, #0x3
    ldr r0, [r0, #0x0]
    str r1, [r0, #0x4]
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
}
// clang-format on
