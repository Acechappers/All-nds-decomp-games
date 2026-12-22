/* compiler: 1.2/sp2p3  */
/* func_02063c54 from children-of-mana/src/auto/func_02063c54.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02007f54();
extern s32 func_02007f9c();
extern M2C_UNK func_02007ff4();
extern s32 func_020080c4(s32);
extern M2C_UNK func_02008288(M2C_UNK);
extern s32 func_0200852c(M2C_UNK);
s32 func_02008490(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;

    if (func_02007f54() == 0) {
        return 0;
    }
    temp_r0_3 = func_02007f9c();
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    temp_r0_4 = arg0 & 1;
    if (temp_r0_4 == 0) {
        return 0;
    }
    if (func_020080c4(temp_r0_4) > 0) {
        do {

        } while (func_0200852c(0) != 0);
        temp_r0_2 = func_02007f9c();
        if (temp_r0_2 != 0) {
            return temp_r0_2;
        }
        goto block_12;
    }
    func_02008288(1);
block_12:
    func_02007ff4();
    do {
        func_0200852c(1);
        temp_r0 = func_02007f9c();
    } while (temp_r0 == 0);
    return temp_r0;
}
