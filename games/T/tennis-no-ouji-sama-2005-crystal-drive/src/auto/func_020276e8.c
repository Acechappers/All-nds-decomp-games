/* compiler: 1.2/sp2p3 */
/* func_020276e8 from goldeneye-rogue-agent/src/auto/func_020276e8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_0202585c();
extern s32 func_02027308();
extern M2C_UNK func_02027340();
extern s32 func_02027410();
extern M2C_UNK func_02027580(M2C_UNK);
extern s32 func_02027784(M2C_UNK);
s32 func_020276e8(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    if (func_0202585c() != 0) {
        return 0;
    }
    temp_r0_3 = func_02027308();
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    if (arg0 == 0) {
        return 0;
    }
    if (func_02027410() > 0) {
        do {

        } while (func_02027784(0) != 0);
        temp_r0_2 = func_02027308();
        if (temp_r0_2 != 0) {
            return temp_r0_2;
        }
        goto block_12;
    }
    func_02027580(1);
block_12:
    func_02027340();
    do {
        func_02027784(1);
        temp_r0 = func_02027308();
    } while (temp_r0 == 0);
    return temp_r0;
}
