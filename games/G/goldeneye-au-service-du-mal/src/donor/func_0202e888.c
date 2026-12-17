/* compiler: 2.0/sp1p5  */
/* func_0202e8a0 from goldeneye-rogue-agent/src/auto/func_0202e8a0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_0200bf64();
extern char data_020c30d0[];
extern char data_020c30d4[];
extern char data_020c30dc[];
extern char data_020c36dc[];
// clang-format off
asm void func_0202e888(void) {
    stmfd sp!, {lr}
    sub sp, sp, #0xc
    mov r0, #0x0
    str r0, [sp, #0x0]
    ldr r0, [sp, #0x0]
    ldr r1, =data_020c36dc
    mov r2, #0x800
    bl func_0200bf64
    mov r3, #0x0
    str r3, [sp, #0x4]
    ldr ip, =data_020c30d4
    ldr r0, [sp, #0x4]
    ldr r1, =data_020c30dc
    mov r2, #0x600
    swpb r3, r3, [ip]
    bl func_0200bf64
    ldr r1, =data_020c30d0
    mov r0, #0x0
    swpb r0, r0, [r1]
    add sp, sp, #0xc
    ldmfd sp!, {lr}
    bx lr
}
// clang-format on
