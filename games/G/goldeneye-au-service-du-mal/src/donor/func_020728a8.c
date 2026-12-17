/* compiler: 1.2/sp2p3  */
/* func_020726ec from goldeneye-rogue-agent/src/auto/func_020726ec.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_0201da2c();
extern M2C_UNK func_0201e0b4(s32, s32);
extern M2C_UNK func_0202e2b4(M2C_UNK, M2C_UNK, M2C_UNK *, s32);
extern M2C_UNK func_0202e334(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32);
extern M2C_UNK func_02072c88();
extern s32 func_02091810();
extern s32 func_020918bc();
extern s32 func_02091904();
extern s32 func_02091970(M2C_UNK);
extern s32 func_02091988();
extern s32 func_020919f0();
extern s32 func_02091b38();
extern M2C_UNK data_020bcd98;
extern M2C_UNK data_020bcd9b;
extern s32 data_020df2c0;
void func_020728a8(void) {
    s32 temp_r4;

    func_02072c88();
    if (data_020df2c0 == 0) {
        func_0202e334(0x17, 4, 7, &data_020bcd98, func_02091970(0));
        func_0202e334(0x17, 6, 7, &data_020bcd98, func_02091988());
        func_0202e334(0x17, 8, 7, &data_020bcd98, func_020918bc());
        func_0202e334(0x17, 0xA, 7, &data_020bcd98, func_02091810());
        func_0201e0b4(0x42C80000, func_02091904());
        func_0202e334(0x17, 0xC, 7, &data_020bcd9b, func_0201da2c());
        func_0202e2b4(7, 0x10, &data_020bcd98, func_020919f0());
        temp_r4 = func_02091b38();
        func_0202e2b4(7, 0x14, &data_020bcd98, temp_r4 + func_020919f0());
        return;
    }
    func_0202e2b4(7, 0x14, &data_020bcd98, func_02091b38());
}
