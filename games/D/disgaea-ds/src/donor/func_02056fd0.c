/* compiler: 2.0/sp1p5  */
/* OSi_AlarmHandler from blue-dragon-awakened-shadow/src/auto/OSi_AlarmHandler.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
extern void func_02056fe0();
// clang-format off
asm void func_02056fd0(void) {
    stmfd sp!, {r0, lr}
    bl func_02056fe0
    ldmfd sp!, {r0, lr}
    bx lr
}
// clang-format on
