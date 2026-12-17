
extern void func_020899b8();
// clang-format on

/* func_0200e4a0 from projets/rayman-rr/src/auto/func_0200e4a0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
// clang-format off
asm void func_020899a8(void) {
    stmfd sp!, {r0, lr}
    bl func_020899b8
    ldmfd sp!, {r0, lr}
    bx lr
}
