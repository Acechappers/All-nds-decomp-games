/* compiler: 2.0/sp1p5  */
/* func_020475e4 from goldeneye-rogue-agent/src/auto/func_020475e4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_02004c20();
extern void func_02032708();
extern void func_02043864();
extern void func_0206e324();
extern void r2();
// clang-format off
asm void func_020475cc(void) {
    stmfd sp!, {r4, r5, lr}
    sub sp, sp, #0x24
    mov r5, r0
    mov r4, r1
    ldr r1, [r5, #0x44]
    ldr r0, [r4, #0x44]
    sub r3, r1, r0
    str r3, [sp, #0x8]
    str r3, [sp, #0x14]
    ldr r1, [r5, #0x40]
    ldr r0, [r4, #0x40]
    sub r2, r1, r0
    str r2, [sp, #0x4]
    str r2, [sp, #0x10]
    ldr r1, [r5, #0x3c]
    ldr r0, [r4, #0x3c]
    sub r1, r1, r0
    orr r0, r1, r2
    orrs r0, r3, r0
    str r1, [sp, #0x0]
    str r1, [sp, #0xc]
    str r1, [sp, #0x18]
    str r2, [sp, #0x1c]
    str r3, [sp, #0x20]
    moveq r0, #0x0
    beq L_02047654
    add r0, sp, #0x18
    bl func_02004c20
L_02047654:
    cmp r5, r4
    beq L_0204778c
    ldr r1, [r4, #0xec]
    cmp r0, r1
    bge L_0204778c
    bl func_0206e324
    cmp r0, #0x0
    bne L_020476c8
    add r0, r5, #0x18
    add r3, r0, #0x18
    ldr r1, [r3, #0x4]
    ldr r0, [sp, #0x1c]
    ldr r2, [r3, #0x0]
    smull ip, r5, r1, r0
    ldr r0, [sp, #0x18]
    ldr r3, [r3, #0x8]
    smlal ip, r5, r2, r0
    ldr r1, [sp, #0x20]
    mov r0, #0x800
    smlal ip, r5, r3, r1
    adds r1, ip, r0
    adc r0, r5, #0x0
    mov r1, r1, lsr #0xc
    orr r1, r1, r0, lsl #0x14
    cmp r1, #0x0
    addgt sp, sp, #0x24
    movgt r0, #0x1
    ldmgtfd sp!, {r4, r5, lr}
    bxgt lr
L_020476c8:
    ldrh r0, [r4, #0xe8]
    ands r0, r0, #0x2
    bne L_02047724
    add r0, r4, #0x18
    add lr, r0, #0x18
    ldr r1, [sp, #0x1c]
    ldr r0, [lr, #0x4]
    ldr r2, [sp, #0x18]
    smull ip, r5, r1, r0
    ldr r0, [lr, #0x0]
    ldr r3, [sp, #0x20]
    smlal ip, r5, r2, r0
    ldr r1, [lr, #0x8]
    mov r0, #0x800
    smlal ip, r5, r3, r1
    adds r1, ip, r0
    adc r0, r5, #0x0
    mov r1, r1, lsr #0xc
    orrs r1, r1, r0, lsl #0x14
    addmi sp, sp, #0x24
    movmi r0, #0x1
    ldmmifd sp!, {r4, r5, lr}
    bxmi lr
L_02047724:
    add r0, r4, #0xf4
    mov r1, #0x0
    bl func_02032708
    cmp r0, #0x0
    beq L_0204778c
    ldr r0, =0x105
    mov r1, #0x1000
    str r1, [r4, #0x108]
    add r1, r4, r0
    mov r0, #0x4
    swpb r0, r0, [r1]
    mov r1, #0x1
    ldr r0, [r4, #0xe4]
    bl func_02043864
    add r1, r4, #0x100
    mov r2, #0x3
    strh r2, [r1, #0x14]
    mov r0, r4
    ldr r2, [r0, #0x0]
    ldr r1, =0x8b3f20a9
    ldr r2, [r2, #0xc]
    blx r2
    add sp, sp, #0x24
    mov r0, #0x0
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_0204778c:
    mov r0, #0x1
    add sp, sp, #0x24
    ldmfd sp!, {r4, r5, lr}
    bx lr
}
// clang-format on
