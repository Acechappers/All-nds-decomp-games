/* compiler: 1.2/sp2p3  */
/* func_0209b8f0 from ultimate-spider-man/src/auto/func_0209b8f0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02080abc();
extern s32 func_02084a34();
extern M2C_UNK func_02084a8c();
extern s32 func_02084b5c(s32);
extern M2C_UNK func_02084d20(M2C_UNK);
extern s32 func_02084fc4(M2C_UNK);
s32 func_02084f28(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;

    if (func_02080abc() != 0) {
        return 0;
    }
    temp_r0_3 = func_02084a34();
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    temp_r0_4 = arg0 & 1;
    if (temp_r0_4 == 0) {
        return 0;
    }
    if (func_02084b5c(temp_r0_4) > 0) {
        do {

        } while (func_02084fc4(0) != 0);
        temp_r0_2 = func_02084a34();
        if (temp_r0_2 != 0) {
            return temp_r0_2;
        }
        goto block_12;
    }
    func_02084d20(1);
block_12:
    func_02084a8c();
    do {
        func_02084fc4(1);
        temp_r0 = func_02084a34();
    } while (temp_r0 == 0);
    return temp_r0;
}
