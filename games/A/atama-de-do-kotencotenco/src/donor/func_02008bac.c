/* compiler: 1.2/sp2p3  */
/* func_020636cc from children-of-mana/src/auto/func_020636cc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02006c04(M2C_UNK *);
extern M2C_UNK func_02009304();
extern M2C_UNK func_020094cc();
extern s32 data_020356c0;
extern M2C_UNK data_020356c4;
void func_02008bac(void) {
    if (data_020356c0 != 0) {
        return;
    }
    data_020356c0 = 1;
    func_02006c04(&data_020356c4);
    func_02009304();
    func_020094cc();
}
