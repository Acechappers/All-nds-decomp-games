/* compiler: 2.0/sp1p5  */
/* OS_InitArenaEx from blue-dragon-awakened-shadow/src/auto/OS_InitArenaEx.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02055cac();
extern s32 func_02056374(M2C_UNK);
extern s32 func_02056458(M2C_UNK);
extern M2C_UNK func_02056500(M2C_UNK, s32);
extern M2C_UNK func_02056514(M2C_UNK, s32);
extern M2C_UNK func_02056904(s32);
extern M2C_UNK func_0205690c(s32);
extern M2C_UNK data_020e82b4;
void func_020562e0(void) {
    func_02056500(2, func_02056374(2));
    func_02056514(2, func_02056458(2));
    if (((*(s32 *) ((s8 *) (&data_020e82b4) + (4))) != 0) && ((func_02055cac() & 3) != 1)) {
        return;
    }
    func_02056904(0x0200002B);
    func_0205690c(0x023E0021);
}
