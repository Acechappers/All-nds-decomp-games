/* compiler: 2.0/sp1p5  */
/* func_0203a558 from goldeneye-rogue-agent/src/auto/func_0203a558.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_020049a0();
// clang-format off
asm void func_0203a540(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0xc
    mov r11, r1
    mov r9, r3
    ldr r1, [r9, #0x0]
    mov r10, r0
    and r0, r1, #0x1c000000
    cmp r0, #0x14000000
    ldrh r3, [r11, #0x0]
    ldrne r1, [r2, #0x8]
    mov r8, #0x0
    add r0, r10, r3
    str r0, [sp, #0x4]
    ldrne r0, =0xffff
    andne r0, r1, r0
    strne r0, [sp, #0x0]
    ldreq r1, [r2, #0x18]
    ldreq r0, =0xffff
    andeq r0, r1, r0
    streq r0, [sp, #0x0]
    ldrb r0, [r11, #0x2]
    cmp r0, #0x0
    bls L_0203a658
    mov r4, #0x1000
    add r5, r10, #0x4
L_0203a5bc:
    ldrh r6, [r10, #0xa]
    ldr r0, [sp, #0x4]
    ldr r1, [r9, #0x0]
    ldrb r2, [r0, r8]
    ldrh r3, [r5, r6]
    ldr r0, [sp, #0x0]
    add r6, r5, r6
    add r0, r1, r0
    mla r1, r3, r2, r6
    ldr r1, [r1, #0x4]
    add r6, r10, r1
    add r2, r6, #0x14
    ldr r1, [r2, #0x0]
    orr r0, r1, r0
    str r0, [r2, #0x0]
    ldr r3, [r9, #0x4]
    ldr r0, =0x7ff
    ldrh r1, [r6, #0x20]
    and r2, r3, r0
    and r7, r0, r3, lsr #0xb
    cmp r2, r1
    moveq r0, r4
    beq L_0203a624
    mov r0, r2, lsl #0xc
    mov r1, r1, lsl #0xc
    bl func_020049a0
L_0203a624:
    str r0, [r6, #0x24]
    ldrh r1, [r6, #0x22]
    cmp r7, r1
    moveq r0, r4
    beq L_0203a644
    mov r0, r7, lsl #0xc
    mov r1, r1, lsl #0xc
    bl func_020049a0
L_0203a644:
    str r0, [r6, #0x28]
    ldrb r0, [r11, #0x2]
    add r8, r8, #0x1
    cmp r8, r0
    blo L_0203a5bc
L_0203a658:
    add r1, r11, #0x3
    ldrb r0, [r1, #0x0]
    orr r0, r0, #0x1
    swpb r0, r0, [r1]
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
}
// clang-format on
