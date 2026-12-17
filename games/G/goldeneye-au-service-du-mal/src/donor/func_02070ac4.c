/* compiler: 2.0/sp1p5  */
/* func_02070920 from goldeneye-rogue-agent/src/auto/func_02070920.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_02069b2c();
extern void func_020a33ec();
extern char data_020bc8f8[];
// clang-format off
asm void func_02070ac4(void) {
    stmfd sp!, {lr}
    sub sp, sp, #0x4
    mov r0, #0x0
    bl func_020a33ec
    bl func_02069b2c
    ldr r0, =data_020bc8f8
    mov r2, #0x0
    add r1, r0, #0x17
    swpb r0, r2, [r1]
    add sp, sp, #0x4
    ldmfd sp!, {lr}
    bx lr
}
// clang-format on
