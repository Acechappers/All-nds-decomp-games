/* func_0203fc20 from battle-of-giants-dinosaurs/src/auto/func_0203fc20.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
// clang-format off
asm void func_0202607c(void) {
    mrc p15, 0, r0, c9, c1, 0
    ldr r1, =0xfffff000
    and r0, r0, r1
    bx lr
}
// clang-format on
