/* compiler: 2.0/sp1p5  */
/* func_020afaf4 from goldeneye-rogue-agent/src/auto/func_020afaf4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_02006750();
extern void func_02007bdc();
extern void func_02007cfc();
extern void func_0200a8f8();
extern void func_0200beec();
extern void func_0202ea18();
extern void func_0202ea6c();
extern void func_0202f0b8();
extern char data_020bf260[];
extern char data_020e2980[];
extern char data_020e2984[];
// clang-format off
asm void func_020b003c(void) {
    stmfd sp!, {r4, r5, lr}
    sub sp, sp, #0xc
    mov r4, r0
    mov r0, #0x4
    bl func_0202ea6c
    mov r0, #0x1
    bl func_0202ea18
    ldr r1, =data_020bf260
    mov r2, #0x1
    swpb r0, r2, [r1]
    ldr ip, =0x4001008
    ldr r0, =0x4000050
    ldrh r5, [ip, #0x0]
    mov r3, #0x10
    mov r1, #0x4
    and r5, r5, #0x43
    orr r5, r5, #0x600
    strh r5, [ip, #0x0]
    str r3, [sp, #0x0]
    mov r3, #0x7
    bl func_02006750
    mov r0, #0x10
    str r0, [sp, #0x0]
    ldr r0, =0x4001050
    mov r1, #0x1
    mov r2, #0x20
    mov r3, #0xd
    bl func_02006750
    ldr r1, =0x400000a
    ldr r2, =0x400000c
    ldrh r0, [r1, #0x0]
    ldr r5, =0x4000008
    ldr lr, =0x400100a
    bic r0, r0, #0x3
    strh r0, [r1, #0x0]
    ldrh r1, [r2, #0x0]
    ldr ip, =0x4001008
    mov r0, #0x800
    bic r1, r1, #0x3
    orr r1, r1, #0x1
    strh r1, [r2, #0x0]
    ldrh r3, [r5, #0x0]
    mov r1, #0x4
    mov r2, #0x0
    bic r3, r3, #0x3
    orr r3, r3, #0x2
    strh r3, [r5, #0x0]
    ldrh r3, [lr, #0x0]
    bic r3, r3, #0x3
    strh r3, [lr, #0x0]
    ldrh r3, [ip, #0x0]
    bic r3, r3, #0x3
    orr r3, r3, #0x3
    strh r3, [ip, #0x0]
    bl func_0202f0b8
    and r1, r4, #0xff
    mov r4, r1, lsl #0xc
    mov r1, r0
    ldr r0, =data_020e2980
    orr r2, r4, #0x3
    str r1, [r0, #0x0]
    strh r2, [sp, #0x4]
    ldrh r0, [sp, #0x4]
    mov r2, #0x40
    bl func_0200beec
    orr r0, r4, #0x2
    strh r0, [sp, #0x6]
    ldrh r0, [sp, #0x6]
    ldr r1, =data_020e2980
    mov r2, #0x7c0
    ldr r1, [r1, #0x0]
    add r1, r1, #0x40
    bl func_0200beec
    ldr r0, =data_020e2980
    mov r1, #0x800
    ldr r0, [r0, #0x0]
    bl func_0200a8f8
    ldr r0, =data_020e2980
    mov r1, #0x0
    ldr r0, [r0, #0x0]
    mov r2, #0x800
    bl func_02007cfc
    ldr r0, =data_020e2980
    mov r1, #0x0
    ldr r0, [r0, #0x0]
    mov r2, #0x800
    bl func_02007bdc
    mov r1, #0x0
    ldr r0, =data_020e2984
    str r1, [r0, #0x0]
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, lr}
    bx lr
}
// clang-format on
