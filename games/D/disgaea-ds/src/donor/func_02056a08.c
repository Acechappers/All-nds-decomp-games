/* compiler: 2.0/sp1p5  */
/* func_0203fd48 from battle-of-giants-dinosaurs/src/auto/func_0203fd48.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
extern void func_02056a1c();
extern void func_02056aac();
// clang-format off
asm void func_02056a08(void) {
    stmfd sp!, {r0, lr}
    bl func_02056a1c
    bl func_02056aac
    ldmfd sp!, {r0, lr}
    bx lr
}
// clang-format on
