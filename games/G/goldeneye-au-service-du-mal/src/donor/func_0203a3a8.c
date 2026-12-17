/* compiler: 2.0/sp1p5  */
/* func_0203a3c0 from goldeneye-rogue-agent/src/auto/func_0203a3c0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
// clang-format off
asm void func_0203a3a8(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    ldr r2, [r0, #0x8]
    mov r5, #0x0
    ldrh r1, [r0, r2]
    add r7, r0, r2
    add r6, r7, r1
    ldrb r0, [r6, #0x1]
    cmp r0, #0x0
    ldmlsfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bxls lr
    mov r3, r5
    add r2, r7, #0x4
    mov r0, #0x1000
    ldr r8, =0xc00f0000
L_0203a3f8:
    ldrh r4, [r6, #0x6]
    ldrh r1, [r6, r4]
    add r4, r6, r4
    add r4, r4, #0x4
    mla r4, r1, r5, r4
    ldrb r1, [r4, #0x3]
    ands r1, r1, #0x1
    beq L_0203a484
    ldrh r9, [r4, #0x0]
    ldrb r1, [r4, #0x2]
    mov ip, r3
    add lr, r7, r9
    cmp r1, #0x0
    bls L_0203a478
L_0203a430:
    ldrh r10, [r7, #0xa]
    ldrb r1, [lr, ip]
    add ip, ip, #0x1
    ldrh r9, [r2, r10]
    add r10, r2, r10
    mla r1, r9, r1, r10
    ldr r1, [r1, #0x4]
    add r1, r7, r1
    add r10, r1, #0x14
    ldr r9, [r10, #0x0]
    and r9, r9, r8
    str r9, [r10, #0x0]
    str r0, [r1, #0x24]
    ldr r9, [r1, #0x24]
    str r9, [r1, #0x28]
    ldrb r1, [r4, #0x2]
    cmp ip, r1
    blo L_0203a430
L_0203a478:
    ldrb r1, [r4, #0x3]!
    bic r1, r1, #0x1
    swpb r1, r1, [r4]
L_0203a484:
    ldrb r1, [r6, #0x1]
    add r5, r5, #0x1
    cmp r5, r1
    blo L_0203a3f8
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bx lr
}
// clang-format on
