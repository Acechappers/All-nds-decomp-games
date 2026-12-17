/* compiler: 2.0/sp1p5  */
/* func_02074804 from goldeneye-rogue-agent/src/auto/func_02074804.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_02004fcc();
extern void func_02004ff8();
extern void func_02005014();
extern void func_02005558();
extern void func_020055e4();
extern void func_02005670();
extern void func_020056ec();
extern void func_02005ca8();
extern void func_02005dbc();
extern void func_02005f28();
extern void func_0202e930();
extern void func_0202ea18();
extern void func_0202eab8();
extern void func_0202fd8c();
extern char data_020ddb84[];
// clang-format off
asm void func_020749c4(void) {
    stmfd sp!, {r4, r5, lr}
    sub sp, sp, #0x4
    mov r4, r0
    ldr r0, =0xffff
    bl func_0202eab8
    ldr r1, =data_020ddb84
    cmp r4, #0x0
    swpb r0, r4, [r1]
    beq L_020748e4
    bl func_0202fd8c
    mov r0, #0x1
    bl func_02005dbc
    mov r0, #0x2
    bl func_02005f28
    mov r0, #0x10
    bl func_02005ca8
    mov r0, #0x1
    mov r1, #0x5
    mov r2, #0x0
    bl func_02005014
    mov r3, #0x4000000
    ldr r2, [r3, #0x0]
    ldr r0, =0xffcfffef
    ldr r1, =0x200010
    and r0, r2, r0
    orr r0, r0, r1
    str r0, [r3, #0x0]
    mov r0, #0x8
    bl func_02005670
    mov r0, #0x100
    bl func_02005558
    ldr r1, =0x400000a
    ldrh r0, [r1, #0x0]
    and r0, r0, #0x43
    orr r0, r0, #0x4
    strh r0, [r1, #0x0]
    bl func_0202e930
    mov r1, #0x4000000
    ldr r0, [r1, #0x0]
    ldr r2, =0x400000e
    bic r0, r0, #0x1f00
    orr r0, r0, #0x1a00
    str r0, [r1, #0x0]
    ldrh r1, [r2, #0x0]
    ldr r0, =0x4108
    ldr r3, =0x4001000
    and r1, r1, #0x43
    orr r0, r1, r0
    strh r0, [r2, #0x0]
    ldr r2, [r3, #0x0]
    ldr r0, =0xffcfffef
    ldr r1, =0x200010
    and r0, r2, r0
    orr r0, r0, r1
    str r0, [r3, #0x0]
    b L_02074904
L_020748e4:
    mov r0, #0x100
    bl func_02005670
    ldr r2, =0x4001000
    ldr r0, =0xffcfffef
    ldr r1, [r2, #0x0]
    and r0, r1, r0
    orr r0, r0, #0x10
    str r0, [r2, #0x0]
L_02074904:
    mov r0, #0x4
    bl func_020056ec
    mov r0, #0x80
    bl func_020055e4
    ldr r0, =0x400106c
    mov r1, #0x0
    bl func_02004fcc
    mov r0, #0x1d
    bl func_0202ea18
    ldr r3, =0x4001000
    ldr r2, =0x400000e
    ldr r1, [r3, #0x0]
    mov r0, #0x5
    bic r1, r1, #0xe000
    str r1, [r3, #0x0]
    ldrh r1, [r2, #0x0]
    bic r1, r1, #0x3
    orr r1, r1, #0x1
    strh r1, [r2, #0x0]
    ldrh r1, [r2, #0x0]
    bic r1, r1, #0x40
    strh r1, [r2, #0x0]
    bl func_02004ff8
    ldr r3, =0x4001008
    ldr r0, =0x2784
    ldrh r1, [r3, #0x0]
    ldr r2, =0x400100c
    ldr ip, =0x4504
    and r1, r1, #0x43
    orr r0, r1, r0
    strh r0, [r3, #0x0]
    ldrh r4, [r2, #0x0]
    ldr r1, =0x400100e
    ldr r0, =0x4614
    and r4, r4, #0x43
    orr r4, r4, ip
    strh r4, [r2, #0x0]
    ldrh r4, [r1, #0x0]
    ldr r5, =0x400100a
    ldr lr, =0x4001000
    and r4, r4, #0x43
    orr r0, r4, r0
    strh r0, [r1, #0x0]
    ldrh r4, [r5, #0x0]
    ldr r0, =0x4001048
    ldr ip, =0x400104a
    bic r4, r4, #0x3
    strh r4, [r5, #0x0]
    ldrh r4, [r2, #0x0]
    bic r4, r4, #0x3
    orr r4, r4, #0x1
    strh r4, [r2, #0x0]
    ldrh r4, [r1, #0x0]
    bic r4, r4, #0x3
    orr r4, r4, #0x2
    strh r4, [r1, #0x0]
    ldrh r1, [r3, #0x0]
    bic r1, r1, #0x3
    orr r1, r1, #0x3
    strh r1, [r3, #0x0]
    ldrh r1, [r2, #0x0]
    bic r1, r1, #0x40
    strh r1, [r2, #0x0]
    ldr r1, [lr, #0x0]
    bic r1, r1, #0xe000
    str r1, [lr, #0x0]
    ldrh r1, [r0, #0x0]
    bic r1, r1, #0x3f
    orr r1, r1, #0x4
    orr r1, r1, #0x20
    strh r1, [r0, #0x0]
    ldrh r1, [r0, #0x0]
    bic r1, r1, #0x3f
    orr r1, r1, #0x18
    strh r1, [r0, #0x0]
    ldrh r1, [ip, #0x0]
    bic r1, r1, #0x3f
    orr r1, r1, #0x16
    orr r1, r1, #0x20
    strh r1, [ip, #0x0]
    ldrh r1, [r0, #0x0]
    bic r1, r1, #0x3f00
    orr r1, r1, #0x400
    orr r1, r1, #0x2000
    strh r1, [r0, #0x0]
    ldrh r1, [r0, #0x0]
    bic r1, r1, #0x3f00
    orr r1, r1, #0x1800
    strh r1, [r0, #0x0]
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
}
// clang-format on
