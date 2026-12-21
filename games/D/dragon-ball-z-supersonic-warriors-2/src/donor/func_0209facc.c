/* compiler: 1.2/sp2p3  */
/* func_02073cf8 from children-of-mana/src/auto/func_02073cf8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020abe24(s32, M2C_UNK);
extern s32 data_020d9498;
s32 func_0209facc(s32 arg0) {
    if (arg0 == 0) {
        return 1;
    }
    if (arg0 & data_020d9498) {
        return 0;
    }
    func_020abe24(arg0, 0);
    data_020d9498 |= arg0;
    return 1;
}
