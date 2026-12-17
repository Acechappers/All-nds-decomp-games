/* compiler: 2.0/sp1p5  */
/* func_0207d390 from goldeneye-rogue-agent/src/auto/func_0207d390.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_02001ee4();
extern void func_0206a5bc();
extern void func_02072f5c();
extern void func_0207536c();
extern void func_020ae1f8();
extern char data_020bc81c[];
extern char data_020bc828[];
extern char data_020bc858[];
extern char data_020bc9b4[];
extern char data_020ddb8c[];
extern char data_020ddb90[];
extern char data_020ddbc0[];
extern char data_020ddde8[];
// clang-format off
asm void func_0207d49c(void) {
    stmfd sp!, {r4, lr}
    sub sp, sp, #0x8
    mov r4, r0
    cmp r1, #0x10000
    bne L_0207d4e8
    ldr r2, =data_020bc858
    ldr r1, =data_020bc9b4
    ldrb r0, [r2, #0x4]
    ldrb r3, [r2, #0x5]
    ldrb r2, [r2, #0x7]
    str r0, [r1, #0x8]
    str r3, [r1, #0x14]
    str r2, [r1, #0x20]
    bl func_02001ee4
    cmp r0, #0x0
    beq L_0207d45c
    ldrb r3, [r4, #0x4]
    ldr r0, [r4, #0xc]
    mov r4, #0x0
    cmp r3, #0x0
    ble L_0207d404
    ldr r1, =0x436b0e8f
L_0207d3e8:
    ldr r2, [r0, #0x0]
    cmp r2, r1
    beq L_0207d408
    add r4, r4, #0x1
    cmp r4, r3
    add r0, r0, #0x14
    blt L_0207d3e8
L_0207d404:
    mov r0, #0x0
L_0207d408:
    cmp r0, #0x0
    beq L_0207d7dc
    ldrb r1, [r0, #0x13]
    cmp r1, #0x0
    beq L_0207d7dc
    add r2, r0, #0x13
    mov r1, #0x0
    swpb r1, r1, [r2]
    ldr r1, =data_020ddbc0
    ldrh r2, [r0, #0x10]
    ldr r1, [r1, #0x0]
    ldr r4, =data_020ddde8
    add r1, r1, r2, lsl #0x3
    ldrb r2, [r1, #0x7]
    mov r1, #0xc
    ldrb r3, [r0, #0x13]
    mla r0, r2, r1, r4
    add r2, r0, #0x5
    swpb r1, r3, [r2]
    bl func_02072f5c
    b L_0207d7dc
L_0207d45c:
    ldrb r3, [r4, #0x4]
    ldr r0, [r4, #0xc]
    mov r4, #0x0
    cmp r3, #0x0
    ble L_0207d490
    ldr r1, =0x436b0e8f
L_0207d474:
    ldr r2, [r0, #0x0]
    cmp r2, r1
    beq L_0207d494
    add r4, r4, #0x1
    cmp r4, r3
    add r0, r0, #0x14
    blt L_0207d474
L_0207d490:
    mov r0, #0x0
L_0207d494:
    cmp r0, #0x0
    beq L_0207d7dc
    ldrb r1, [r0, #0x13]
    cmp r1, #0xff
    beq L_0207d7dc
    add r2, r0, #0x13
    mov r1, #0xff
    swpb r1, r1, [r2]
    ldr r1, =data_020ddbc0
    ldrh r2, [r0, #0x10]
    ldr r1, [r1, #0x0]
    ldr r4, =data_020ddde8
    add r1, r1, r2, lsl #0x3
    ldrb r2, [r1, #0x7]
    mov r1, #0xc
    ldrb r3, [r0, #0x13]
    mla r0, r2, r1, r4
    add r2, r0, #0x5
    swpb r1, r3, [r2]
    bl func_02072f5c
    b L_0207d7dc
L_0207d4e8:
    ldr r0, =0x4f2b
    cmp r1, r0
    bgt L_0207d50c
    cmp r1, r0
    bge L_0207d6b4
    ldr r0, =0x4e44
    cmp r1, r0
    beq L_0207d6e4
    b L_0207d7dc
L_0207d50c:
    ldr r0, =0x522b
    cmp r1, r0
    bgt L_0207d524
    cmp r1, r0
    beq L_0207d534
    b L_0207d7dc
L_0207d524:
    ldr r0, =0x542b
    cmp r1, r0
    beq L_0207d684
    b L_0207d7dc
L_0207d534:
    ldr r1, =data_020bc9b4
    ldr r0, [r1, #0x8]
    adds r0, r0, #0x1
    ldrmi r0, [r1, #0x4]
    ldr r1, =data_020bc9b4
    submi r0, r0, #0x1
    ldr r1, [r1, #0x4]
    cmp r0, r1
    ldr r1, =data_020bc9b4
    movge r0, #0x0
    str r0, [r1, #0x8]
    bl func_02001ee4
    cmp r0, #0x0
    beq L_0207d5f8
    ldrb r3, [r4, #0x4]
    ldr r0, [r4, #0xc]
    mov r4, #0x0
    cmp r3, #0x0
    ble L_0207d5a0
    ldr r1, =0x436b0e8f
L_0207d584:
    ldr r2, [r0, #0x0]
    cmp r2, r1
    beq L_0207d5a4
    add r4, r4, #0x1
    cmp r4, r3
    add r0, r0, #0x14
    blt L_0207d584
L_0207d5a0:
    mov r0, #0x0
L_0207d5a4:
    cmp r0, #0x0
    beq L_0207d7dc
    ldrb r1, [r0, #0x13]
    cmp r1, #0x0
    beq L_0207d7dc
    add r2, r0, #0x13
    mov r1, #0x0
    swpb r1, r1, [r2]
    ldr r1, =data_020ddbc0
    ldrh r2, [r0, #0x10]
    ldr r1, [r1, #0x0]
    ldr r4, =data_020ddde8
    add r1, r1, r2, lsl #0x3
    ldrb r2, [r1, #0x7]
    mov r1, #0xc
    ldrb r3, [r0, #0x13]
    mla r0, r2, r1, r4
    add r2, r0, #0x5
    swpb r1, r3, [r2]
    bl func_02072f5c
    b L_0207d7dc
L_0207d5f8:
    ldrb r3, [r4, #0x4]
    ldr r0, [r4, #0xc]
    mov r4, #0x0
    cmp r3, #0x0
    ble L_0207d62c
    ldr r1, =0x436b0e8f
L_0207d610:
    ldr r2, [r0, #0x0]
    cmp r2, r1
    beq L_0207d630
    add r4, r4, #0x1
    cmp r4, r3
    add r0, r0, #0x14
    blt L_0207d610
L_0207d62c:
    mov r0, #0x0
L_0207d630:
    cmp r0, #0x0
    beq L_0207d7dc
    ldrb r1, [r0, #0x13]
    cmp r1, #0xff
    beq L_0207d7dc
    add r2, r0, #0x13
    mov r1, #0xff
    swpb r1, r1, [r2]
    ldr r1, =data_020ddbc0
    ldrh r2, [r0, #0x10]
    ldr r1, [r1, #0x0]
    ldr r4, =data_020ddde8
    add r1, r1, r2, lsl #0x3
    ldrb r2, [r1, #0x7]
    mov r1, #0xc
    ldrb r3, [r0, #0x13]
    mla r0, r2, r1, r4
    add r2, r0, #0x5
    swpb r1, r3, [r2]
    bl func_02072f5c
    b L_0207d7dc
L_0207d684:
    ldr r0, =data_020bc9b4
    ldr r1, [r0, #0x14]
    adds r1, r1, #0x1
    ldrmi r0, [r0, #0x10]
    submi r1, r0, #0x1
    ldr r0, =data_020bc9b4
    ldr r0, [r0, #0x10]
    cmp r1, r0
    ldr r0, =data_020bc9b4
    movge r1, #0x0
    str r1, [r0, #0x14]
    b L_0207d7dc
L_0207d6b4:
    ldr r0, =data_020bc9b4
    ldr r1, [r0, #0x20]
    adds r1, r1, #0x1
    ldrmi r0, [r0, #0x1c]
    submi r1, r0, #0x1
    ldr r0, =data_020bc9b4
    ldr r0, [r0, #0x1c]
    cmp r1, r0
    ldr r0, =data_020bc9b4
    movge r1, #0x0
    str r1, [r0, #0x20]
    b L_0207d7dc
L_0207d6e4:
    ldr r0, =data_020bc9b4
    ldr r0, [r0, #0x8]
    bl func_02001ee4
    cmp r0, #0x0
    beq L_0207d720
    ldr r0, =data_020ddb8c
    mov r1, #0x23000
    ldrh r0, [r0, #0x0]
    ldr r2, =0xffff3cb0
    str r1, [sp, #0x0]
    add r3, sp, #0x0
    mov r1, #0x0
    ldmia r3, {r3}
    bl func_0206a5bc
    b L_0207d7dc
L_0207d720:
    ldr r0, =data_020ddb90
    mov r1, #0x23000
    ldrh r0, [r0, #0x0]
    ldr r2, =0xffff3cb0
    str r1, [sp, #0x4]
    add r3, sp, #0x4
    mov r1, #0x0
    ldmia r3, {r3}
    bl func_0206a5bc
    ldr r4, =data_020bc9b4
    ldr r3, =data_020bc858
    ldr r0, =data_020bc81c
    ldr lr, [r4, #0x8]
    ldrsb r0, [r0, #0x0]
    ldr ip, [r4, #0x14]
    add r1, r3, #0x4
    cmp r0, #0x0
    add r2, r3, #0x5
    swpb r0, lr, [r1]
    ldr r4, [r4, #0x20]
    swpb r0, ip, [r2]
    add r3, r3, #0x7
    swpb r0, r4, [r3]
    beq L_0207d7dc
    ldr r0, =data_020bc828
    ldr r0, [r0, #0x0]
    ldr r0, [r0, #-0x2c]
    bl func_0207536c
    ldr r2, =data_020bc828
    mov r3, #0x4
    ldr r0, [r2, #0x0]
    mov r1, #0x3
    str r3, [r0, #0x4]
    ldr r3, [r2, #0x0]
    ldr r0, =0x118d7
    str r1, [r3, #0x8]
    ldr r2, [r2, #0x0]
    ldr r2, [r2, #0x0]
    ldr r2, [r2, #0x0]
    cmp r2, r0
    bne L_0207d7d0
    mov r0, #0x9
    bl func_020ae1f8
    b L_0207d7dc
L_0207d7d0:
    mov r0, #0x9
    mov r1, #0x2
    bl func_020ae1f8
L_0207d7dc:
    mov r0, #0x1
    add sp, sp, #0x8
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
