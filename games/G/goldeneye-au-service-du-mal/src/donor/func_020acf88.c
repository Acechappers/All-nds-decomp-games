/* compiler: 2.0/sp1p5  */
/* func_020aca40 from goldeneye-rogue-agent/src/auto/func_020aca40.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
// clang-format off
asm void func_020acf88(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x1c
    ldr r2, [r1, #0x8]
    mov r8, #0x0
    add r9, r1, r2
    ldrh r1, [r9, #0x2]
    add r1, r9, r1
    str r1, [sp, #0x0]
    ldrb r1, [r1, #0x1]
    cmp r1, #0x0
    addls sp, sp, #0x1c
    ldmlsfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxls lr
    mov r1, #0x1
    mov r11, r8
    str r8, [sp, #0xc]
    str r8, [sp, #0x10]
    str r8, [sp, #0x8]
    str r1, [sp, #0x14]
L_020aca8c:
    ldr r1, [sp, #0x0]
    ldr r3, [r0, #0xc]
    ldrh r2, [r1, #0x6]
    ldr lr, [sp, #0x8]
    cmp r3, #0x0
    add r1, r1, r2
    ldrh r2, [r1, #0x2]
    str r1, [sp, #0x4]
    add r1, r1, r2
    add r2, r1, r11
    ldr r7, [r1, r11]
    ldr r6, [r2, #0x4]
    ldr r5, [r2, #0x8]
    ldr r4, [r2, #0xc]
    ble L_020acb18
    ldr ip, [r0, #0x4]
L_020acacc:
    mov r2, lr, lsl #0x2
    ldr r1, [ip, lr, lsl #0x2]
    ldr r1, [r1, #0x0]
    ldr r10, [r1, #0x0]
    cmp r10, r7
    bne L_020acb0c
    ldr r10, [r1, #0x4]
    cmp r10, r6
    bne L_020acb0c
    ldr r10, [r1, #0x8]
    cmp r10, r5
    bne L_020acb0c
    ldr r1, [r1, #0xc]
    cmp r1, r4
    ldreq r2, [ip, r2]
    beq L_020acb1c
L_020acb0c:
    add lr, lr, #0x1
    cmp lr, r3
    blt L_020acacc
L_020acb18:
    ldr r2, [sp, #0xc]
L_020acb1c:
    cmp r2, #0x0
    beq L_020acbc0
    ldr r1, [sp, #0x4]
    ldr r3, [r2, #0x1c]
    ldrh r1, [r1, #0x0]
    ldrh r2, [r2, #0x14]
    mul r5, r1, r8
    ldr r1, [sp, #0x4]
    add r1, r1, #0x4
    ldrh r4, [r1, r5]
    add r5, r1, r5
    mov r1, r3, lsl #0x10
    mov r3, r1, lsr #0x10
    ands r1, r2, #0x1
    moveq r1, r3, lsl #0xf
    moveq r3, r1, lsr #0x10
    ldrb r1, [r5, #0x2]
    add r4, r9, r4
    ldr r2, [sp, #0x10]
    cmp r1, #0x0
    bls L_020acbb4
    add r1, r9, #0x4
L_020acb74:
    ldrh r7, [r9, #0xa]
    ldrb r6, [r4, r2]
    add r2, r2, #0x1
    add r10, r1, r7
    ldrh r7, [r1, r7]
    mla r6, r7, r6, r10
    ldr r6, [r6, #0x4]
    add r6, r9, r6
    strh r3, [r6, #0x1c]
    add r7, r6, #0x1e
    ldrh r6, [r7, #0x0]
    orr r6, r6, #0x1000
    strh r6, [r7, #0x0]
    ldrb r6, [r5, #0x2]
    cmp r2, r6
    blo L_020acb74
L_020acbb4:
    ldr r1, [sp, #0x14]
    add r2, r5, #0x3
    swpb r1, r1, [r2]
L_020acbc0:
    ldr r1, [sp, #0x0]
    add r8, r8, #0x1
    ldrb r1, [r1, #0x1]
    add r11, r11, #0x10
    cmp r8, r1
    blo L_020aca8c
    add sp, sp, #0x1c
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
}
// clang-format on
