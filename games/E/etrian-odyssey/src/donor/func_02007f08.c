/* compiler: 1.2/sp2p3  */
/* func_020636cc from children-of-mana/src/auto/func_020636cc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02005aac(M2C_UNK *);
extern M2C_UNK func_02008660();
extern M2C_UNK func_020087f8();
extern s32 data_020e5730;
extern M2C_UNK data_020e5734;
void func_02007f08(void) {
    if (data_020e5730 != 0) {
        return;
    }
    data_020e5730 = 1;
    func_02005aac(&data_020e5734);
    func_02008660();
    func_020087f8();
}
