/* compiler: 2.0/sp1p5  */
/* OS_InitArena from blue-dragon-awakened-shadow/src/auto/OS_InitArena.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02056374(M2C_UNK);
extern s32 func_02056458(M2C_UNK);
extern M2C_UNK func_02056500(M2C_UNK, s32);
extern M2C_UNK func_02056514(M2C_UNK, s32);
extern s32 data_020e82b4;
void func_020561dc(void) {
    if (data_020e82b4 != 0) {
        return;
    }
    data_020e82b4 = 1;
    func_02056500(0, func_02056374(0));
    func_02056514(0, func_02056458(0));
    func_02056514(2, 0);
    func_02056500(2, 0);
    func_02056500(3, func_02056374(3));
    func_02056514(3, func_02056458(3));
    func_02056500(4, func_02056374(4));
    func_02056514(4, func_02056458(4));
    func_02056500(5, func_02056374(5));
    func_02056514(5, func_02056458(5));
    func_02056500(6, func_02056374(6));
    func_02056514(6, func_02056458(6));
}
