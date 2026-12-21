/* compiler: 1.2/sp2p3  */
/* func_020636cc from children-of-mana/src/auto/func_020636cc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02043ed0(M2C_UNK *);
extern M2C_UNK func_020462a8();
extern M2C_UNK func_02046470();
extern s32 data_020e48d4;
extern M2C_UNK data_020e48d8;
void func_02045b50(void) {
    if (data_020e48d4 != 0) {
        return;
    }
    data_020e48d4 = 1;
    func_02043ed0(&data_020e48d8);
    func_020462a8();
    func_02046470();
}
