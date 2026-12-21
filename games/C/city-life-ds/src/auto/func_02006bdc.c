
extern void func_02006bf0();
extern void func_02006c80();
// clang-format on

/* func_0200e114 from projets/rayman-rr/src/auto/func_0200e114.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
// clang-format off
asm void func_02006bdc(void) {
    stmfd sp!, {r0, lr}
    bl func_02006bf0
    bl func_02006c80
    ldmfd sp!, {r0, lr}
    bx lr
}
