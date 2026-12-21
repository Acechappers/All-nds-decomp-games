/* compiler: 2.0/sp1p5  */
/* OSi_AlarmHandler from blue-dragon-awakened-shadow/src/auto/OSi_AlarmHandler.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
extern void func_02005c0c();
// clang-format off
asm void func_02005bfc(void) {
    stmfd sp!, {r0, lr}
    bl func_02005c0c
    ldmfd sp!, {r0, lr}
    bx lr
}
// clang-format on
