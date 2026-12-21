/* compiler: 1.2/sp2p3  */
/* func_02063c54 from children-of-mana/src/auto/func_02063c54.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020ac0c8();
extern s32 func_020ac110();
extern M2C_UNK func_020ac168();
extern s32 func_020ac238(s32);
extern M2C_UNK func_020ac3fc(M2C_UNK);
extern s32 func_020ac6a0(M2C_UNK);
s32 func_020ac604(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;

    if (func_020ac0c8() == 0) {
        return 0;
    }
    temp_r0_3 = func_020ac110();
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    temp_r0_4 = arg0 & 1;
    if (temp_r0_4 == 0) {
        return 0;
    }
    if (func_020ac238(temp_r0_4) > 0) {
        do {

        } while (func_020ac6a0(0) != 0);
        temp_r0_2 = func_020ac110();
        if (temp_r0_2 != 0) {
            return temp_r0_2;
        }
        goto block_12;
    }
    func_020ac3fc(1);
block_12:
    func_020ac168();
    do {
        func_020ac6a0(1);
        temp_r0 = func_020ac110();
    } while (temp_r0 == 0);
    return temp_r0;
}
