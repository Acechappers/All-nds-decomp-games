/* compiler: 1.2/sp2p3  */
/* func_02063c54 from children-of-mana/src/auto/func_02063c54.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_0207d5e0();
extern s32 func_0207d628();
extern M2C_UNK func_0207d680();
extern s32 func_0207d750(s32);
extern M2C_UNK func_0207d914(M2C_UNK);
extern s32 func_0207dbb8(M2C_UNK);
s32 func_0207db1c(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;

    if (func_0207d5e0() == 0) {
        return 0;
    }
    temp_r0_3 = func_0207d628();
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    temp_r0_4 = arg0 & 1;
    if (temp_r0_4 == 0) {
        return 0;
    }
    if (func_0207d750(temp_r0_4) > 0) {
        do {

        } while (func_0207dbb8(0) != 0);
        temp_r0_2 = func_0207d628();
        if (temp_r0_2 != 0) {
            return temp_r0_2;
        }
        goto block_12;
    }
    func_0207d914(1);
block_12:
    func_0207d680();
    do {
        func_0207dbb8(1);
        temp_r0 = func_0207d628();
    } while (temp_r0 == 0);
    return temp_r0;
}
