/* compiler: 2.0/sp1p5  */
/* func_0203fd48 from battle-of-giants-dinosaurs/src/auto/func_0203fd48.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
extern void func_020894bc();
extern void func_0208953c();
// clang-format off
asm void func_020894a8(void) {
    stmfd sp!, {r0, lr}
    bl func_020894bc
    bl func_0208953c
    ldmfd sp!, {r0, lr}
    bx lr
}
// clang-format on
