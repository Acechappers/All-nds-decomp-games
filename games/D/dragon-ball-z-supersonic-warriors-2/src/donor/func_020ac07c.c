/* compiler: 1.2/sp2p3  */
/* func_020636cc from children-of-mana/src/auto/func_020636cc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020aa65c(M2C_UNK *);
extern M2C_UNK func_020ac7d4();
extern M2C_UNK func_020ac99c();
extern s32 data_020db0e8;
extern M2C_UNK data_020db0ec;
void func_020ac07c(void) {
    if (data_020db0e8 != 0) {
        return;
    }
    data_020db0e8 = 1;
    func_020aa65c(&data_020db0ec);
    func_020ac7d4();
    func_020ac99c();
}
