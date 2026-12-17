/* compiler: 2.0/sp1p5  */
/* func_0202e908 from goldeneye-rogue-agent/src/auto/func_0202e908.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_0200bf64();
extern char data_020c30d4[];
extern char data_020c36dc[];
// clang-format off
asm void func_0202e8f0(void) {
    stmfd sp!, {lr}
    sub sp, sp, #0x4
    mov r0, #0x0
    str r0, [sp, #0x0]
    ldr r0, [sp, #0x0]
    ldr r1, =data_020c36dc
    mov r2, #0x800
    bl func_0200bf64
    ldr r1, =data_020c30d4
    mov r0, #0x0
    swpb r0, r0, [r1]
    add sp, sp, #0x4
    ldmfd sp!, {lr}
    bx lr
}
// clang-format on
