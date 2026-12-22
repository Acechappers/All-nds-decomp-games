/* compiler: 1.2/sp2p3  */
/* func_02063c54 from children-of-mana/src/auto/func_02063c54.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02008bf8();
extern s32 func_02008c40();
extern M2C_UNK func_02008c98();
extern s32 func_02008d68(s32);
extern M2C_UNK func_02008f2c(M2C_UNK);
extern s32 func_020091d0(M2C_UNK);
s32 func_02009134(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;

    if (func_02008bf8() == 0) {
        return 0;
    }
    temp_r0_3 = func_02008c40();
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    temp_r0_4 = arg0 & 1;
    if (temp_r0_4 == 0) {
        return 0;
    }
    if (func_02008d68(temp_r0_4) > 0) {
        do {

        } while (func_020091d0(0) != 0);
        temp_r0_2 = func_02008c40();
        if (temp_r0_2 != 0) {
            return temp_r0_2;
        }
        goto block_12;
    }
    func_02008f2c(1);
block_12:
    func_02008c98();
    do {
        func_020091d0(1);
        temp_r0 = func_02008c40();
    } while (temp_r0 == 0);
    return temp_r0;
}
