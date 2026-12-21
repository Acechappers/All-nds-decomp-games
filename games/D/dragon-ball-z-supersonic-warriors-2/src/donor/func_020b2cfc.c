/* compiler: 1.2/sp2p3  */
/* func_02060f20 from children-of-mana/src/auto/func_02060f20.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020ad180(M2C_UNK, M2C_UNK);
extern M2C_UNK func_020b26a4();
extern s32 func_020b2a60(M2C_UNK, M2C_UNK);
extern s32 func_020b2b64();
extern s16 data_020dd6a8;
extern s32 data_020dd6ac;
s32 func_020b2cfc(void) {
    s32 temp_r0;

    if (func_020b2b64() != 0) {
        return 3;
    }
    temp_r0 = func_020b2a60(1, 0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020b26a4();
    func_020ad180(0xA, 0);
    data_020dd6ac = 0;
    data_020dd6a8 = 0;
    return 0;
}
