/* compiler: 1.2/sp2p3  */
/* func_02060f20 from children-of-mana/src/auto/func_02060f20.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020820a8(M2C_UNK, M2C_UNK);
extern M2C_UNK func_02082220();
extern s32 func_020825dc(M2C_UNK, M2C_UNK);
extern s32 func_020826e0();
extern s16 data_0213ca0c;
extern s32 data_0213ca10;
s32 func_02082878(void) {
    s32 temp_r0;

    if (func_020826e0() != 0) {
        return 3;
    }
    temp_r0 = func_020825dc(1, 0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02082220();
    func_020820a8(0xA, 0);
    data_0213ca10 = 0;
    data_0213ca0c = 0;
    return 0;
}
