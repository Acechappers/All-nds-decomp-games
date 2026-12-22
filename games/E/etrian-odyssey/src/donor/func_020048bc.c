/* compiler: 2.0/sp1p5  */
/* OS_UnLockCartridge from blue-dragon-awakened-shadow/src/donor/func_02006744.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
extern void func_02004a10();
// clang-format off
asm void func_020048bc(void) {
    ldr r1, =func_02004a10
    bx r1
}
// clang-format on
