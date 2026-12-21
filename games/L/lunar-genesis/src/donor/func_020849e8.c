/* compiler: 1.2/sp2p3  */
/* func_020636cc from children-of-mana/src/auto/func_020636cc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02080f18(M2C_UNK *);
extern M2C_UNK func_020850f8();
extern M2C_UNK func_020852c0();
extern s32 data_0213d4a0;
extern M2C_UNK data_0213d4a4;
void func_020849e8(void) {
    if (data_0213d4a0 != 0) {
        return;
    }
    data_0213d4a0 = 1;
    func_02080f18(&data_0213d4a4);
    func_020850f8();
    func_020852c0();
}
