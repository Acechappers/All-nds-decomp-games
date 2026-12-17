/* compiler: 1.2/sp2p3  */
/* func_020722dc from goldeneye-rogue-agent/src/auto/func_020722dc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02007b7c(s32, M2C_UNK, M2C_UNK);
extern M2C_UNK func_0200a8f8(s32, M2C_UNK);
extern M2C_UNK func_0202e2b4(M2C_UNK, M2C_UNK, s32);
extern M2C_UNK func_0202e334(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32);
extern s32 func_0205d044(s32);
extern M2C_UNK func_02072c88();
extern s32 func_02091970(M2C_UNK);
extern M2C_UNK data_020bcd94;
extern s32 data_020ddbec;
extern s32 data_020df2c0;
void func_02072498(void) {
    func_02072c88();
    if (data_020df2c0 == 0) {
        func_0202e334(7, 9, 7, &data_020bcd94, func_02091970(1));
        func_0202e334(0xB, 9, 7, &data_020bcd94, func_02091970(2));
        func_0202e334(0xF, 9, 7, &data_020bcd94, func_02091970(4));
        func_0202e334(0x13, 9, 7, &data_020bcd94, func_02091970(9));
        func_0202e334(0x17, 9, 7, &data_020bcd94, func_02091970(0xA));
        func_0202e334(7, 0x10, 7, &data_020bcd94, func_02091970(3));
        func_0202e334(0xB, 0x10, 7, &data_020bcd94, func_02091970(0xB));
        func_0202e334(0xF, 0x10, 7, &data_020bcd94, func_02091970(7));
        func_0202e334(0x13, 0x10, 7, &data_020bcd94, func_02091970(6));
        func_0202e334(0x17, 0x10, 7, &data_020bcd94, func_02091970(8));
        func_0202e334(7, 0x17, 7, &data_020bcd94, func_02091970(5));
    }
    func_0202e2b4(6, 3, func_0205d044(0x188D4370));
    if (data_020ddbec == 0) {
        return;
    }
    func_0200a8f8(data_020ddbec, 0x600);
    func_02007b7c(data_020ddbec, 0, 0x600);
}
