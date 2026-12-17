/* compiler: 2.0/sp1p5  */
/* func_020a2c38 from goldeneye-rogue-agent/src/auto/func_020a2c38.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_0202410c();
extern char data_020bebc4[];
extern char data_020bec8c[];
// clang-format off
asm void func_020a30c8(void) {
    stmfd sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0x4
    mov r5, r0
    mov r7, r1
    mov r6, r2
    mov r4, r3
    bl func_0202410c
    ldr r0, =data_020bec8c
    ldr r1, =data_020bebc4
    str r0, [r5, #0x0]
    str r7, [r5, #0x4c]
    ldr r0, [r5, #0x4c]
    mov r3, #0x0
    cmp r0, #0x0
    strne r5, [r0, #0xc4]
    str r1, [r5, #0x0]
    ldr r1, [r6, #0x0]
    ldrb r0, [sp, #0x18]
    str r1, [r5, #0x50]
    ldr r2, [r4, #0x0]
    add r1, r5, #0x64
    str r2, [r5, #0x5c]
    ldr r4, [r5, #0x5c]
    add r2, r5, #0x10
    str r4, [r5, #0x58]
    str r3, [r5, #0x60]
    swpb r0, r0, [r1]
    ldr r0, [r2, #0x0]
    orr r0, r0, #0x4
    str r0, [r2, #0x0]
    ldrb r0, [r5, #0x64]
    cmp r0, #0x1
    beq L_020a2cd8
    cmp r0, #0x2
    beq L_020a2ccc
    cmp r0, #0x3
    bne L_020a2cec
L_020a2ccc:
    ldr r0, [r5, #0x50]
    str r0, [r5, #0x54]
    b L_020a2cec
L_020a2cd8:
    ldr r1, [r5, #0x50]
    mov r0, r1, asr #0x1
    add r0, r1, r0, lsr #0x1e
    mov r0, r0, asr #0x2
    str r0, [r5, #0x54]
L_020a2cec:
    mov r0, r5
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
}
// clang-format on
