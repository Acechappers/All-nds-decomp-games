/* compiler: 2.0/sp1p5  */
/* func_02032c1c from goldeneye-rogue-agent/src/auto/func_02032c1c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern char data_020c3fc0[];
// clang-format off
asm void func_02032c04(void) {
    stmfd sp!, {lr}
    sub sp, sp, #0x4
    add lr, r0, #0x10
    mov r1, #0x2
    swpb r1, r1, [lr]
    add r2, r0, #0x11
    mov r3, #0x0
    swpb r1, r3, [r2]
    mov r1, #0x800
    str r3, [r0, #0x4]
    str r3, [r0, #0x8]
    str r3, [r0, #0xc]
    str r1, [r0, #0x14]
    ldrb r1, [lr, #0x0]
    mov ip, #0x1
    ldr r3, =data_020c3fc0
    bic r1, r1, #0x1
    swpb r1, r1, [lr]
    swpb r1, ip, [r2]
    ldr r1, [r3, #0x0]
    str r1, [r0, #0x0]
    str r0, [r3, #0x0]
    add sp, sp, #0x4
    ldmfd sp!, {lr}
    bx lr
}
// clang-format on
