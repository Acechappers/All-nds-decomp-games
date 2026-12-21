/* compiler: 2.0/sp1p5  */
/* func_0203fd48 from battle-of-giants-dinosaurs/src/auto/func_0203fd48.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
extern void func_0207b964();
extern void func_0207b9f4();
// clang-format off
asm void func_0207b950(void) {
    stmfd sp!, {r0, lr}
    bl func_0207b964
    bl func_0207b9f4
    ldmfd sp!, {r0, lr}
    bx lr
}
// clang-format on
