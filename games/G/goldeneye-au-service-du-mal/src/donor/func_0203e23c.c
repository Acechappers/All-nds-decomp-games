/* compiler: 2.0/sp1p5  */
/* func_0203e254 from goldeneye-rogue-agent/src/auto/func_0203e254.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_0200beec();
extern char data_020bacb8[];
// clang-format off
asm void func_0203e23c(void) {
    stmfd sp!, {r4, r5, lr}
    sub sp, sp, #0x4
    mov r5, r0
    mov r4, r1
    ldr r0, =data_020bacb8
    str r4, [r5, #0x8]
    ldr r0, [r0, #0x0]
    adds r1, r5, #0x1a
    str r0, [r5, #0xc]
    ldrb r0, [r2, #0x13]
    add r3, r5, #0x19
    addeq sp, sp, #0x4
    swpb r0, r0, [r3]
    ldmeqfd sp!, {r4, r5, lr}
    bxeq lr
    mov r0, #0x0
    strh r0, [sp, #0x0]
    ldrb r2, [r5, #0x19]
    ldrh r0, [sp, #0x0]
    mov r2, r2, lsl #0x1
    bl func_0200beec
    ldrh r0, [r4, #0x6]
    add r2, r4, #0x14
    mov r3, #0x0
    cmp r0, #0x0
    addls sp, sp, #0x4
    ldmlsfd sp!, {r4, r5, lr}
    bxls lr
L_0203e2c4:
    mov r0, r3, lsl #0x1
    ldrh r1, [r2, r0]
    add r0, r5, r3, lsl #0x1
    add r3, r3, #0x1
    ldr r1, [r4, r1]
    mov r1, r1, lsr #0x18
    orr r1, r1, #0x100
    strh r1, [r0, #0x1a]
    ldrh r0, [r4, #0x6]
    cmp r3, r0
    blo L_0203e2c4
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
}
// clang-format on
