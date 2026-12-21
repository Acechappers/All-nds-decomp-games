/* compiler: 1.2/sp2p3  */
/* func_02060f20 from children-of-mana/src/auto/func_02060f20.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02046c54(M2C_UNK, M2C_UNK);
extern M2C_UNK func_0204c2fc();
extern s32 func_0204c6fc(M2C_UNK, M2C_UNK);
extern s32 func_0204c800();
extern s16 data_020e6ec8;
extern s32 data_020e6ecc;
s32 func_0204c9e8(void) {
    s32 temp_r0;

    if (func_0204c800() != 0) {
        return 3;
    }
    temp_r0 = func_0204c6fc(1, 0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0204c2fc();
    func_02046c54(0xA, 0);
    data_020e6ecc = 0;
    data_020e6ec8 = 0;
    return 0;
}
