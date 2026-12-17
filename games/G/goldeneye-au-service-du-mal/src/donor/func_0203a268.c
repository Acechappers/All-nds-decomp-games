/* compiler: 2.0/sp1p5  */
/* func_0203a280 from goldeneye-rogue-agent/src/auto/func_0203a280.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_02040824();
// clang-format off
asm void func_0203a268(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0xc
    ldr r2, [r0, #0x8]
    mov r8, r1
    add r7, r0, r2
    ldrh r1, [r7, #0x2]
    mov r0, #0x1
    str r0, [sp, #0x0]
    add r6, r7, r1
    ldrb r0, [r6, #0x1]
    mov r5, #0x0
    cmp r0, #0x0
    bls L_0203a3b0
    mov r4, r5
    mov r11, r5
    str r5, [sp, #0x4]
L_0203a2c0:
    ldrh r1, [r6, #0x6]
    ldrh r0, [r8, #0x34]
    add r2, r6, r1
    ldrh r1, [r2, #0x2]
    add r0, r8, r0
    add r1, r2, r1
    add r1, r1, r4
    bl func_02040824
    cmp r0, #0x0
    beq L_0203a394
    ldrh r2, [r6, #0x6]
    ldrh r1, [r6, r2]
    add r2, r6, r2
    add r2, r2, #0x4
    mla r2, r1, r5, r2
    ldrb r1, [r2, #0x3]
    ands r1, r1, #0x1
    bne L_0203a39c
    ldrh r9, [r0, #0x2]
    ldr r1, [r8, #0x2c]
    ldrh r10, [r2, #0x0]
    ands r9, r9, #0x1
    ldrh r9, [r0, #0x0]
    mov r3, r1, lsl #0x10
    mov r3, r3, lsr #0x10
    moveq r0, r9, lsl #0xf
    moveq r9, r0, lsr #0x10
    ldrb r0, [r2, #0x2]
    moveq r3, r3, lsl #0xf
    add r1, r7, r10
    moveq r3, r3, lsr #0x10
    mov r10, r11
    cmp r0, #0x0
    bls L_0203a380
    add r9, r9, r3
L_0203a34c:
    ldrh r3, [r7, #0xa]
    add ip, r7, #0x4
    ldrb r0, [r1, r10]
    add lr, ip, r3
    ldrh r3, [ip, r3]
    add r10, r10, #0x1
    mla r0, r3, r0, lr
    ldr r0, [r0, #0x4]
    add r0, r7, r0
    strh r9, [r0, #0x1c]
    ldrb r0, [r2, #0x2]
    cmp r10, r0
    blo L_0203a34c
L_0203a380:
    add r1, r2, #0x3
    ldrb r0, [r1, #0x0]
    orr r0, r0, #0x1
    swpb r0, r0, [r1]
    b L_0203a39c
L_0203a394:
    ldr r0, [sp, #0x4]
    str r0, [sp, #0x0]
L_0203a39c:
    ldrb r0, [r6, #0x1]
    add r5, r5, #0x1
    add r4, r4, #0x10
    cmp r5, r0
    blo L_0203a2c0
L_0203a3b0:
    ldr r0, [sp, #0x0]
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
}
// clang-format on
