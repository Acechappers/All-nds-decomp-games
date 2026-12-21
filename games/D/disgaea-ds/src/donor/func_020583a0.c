/* compiler: 2.0/sp1p5  */
/* SND_AllocCommand from blue-dragon-awakened-shadow/src/auto/SND_AllocCommand.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02058290(M2C_UNK);
extern M2C_UNK func_02058460(M2C_UNK);
extern s32 func_020586c0();
extern M2C_UNK func_02058760();
extern s32 func_02058788();
extern s32 func_020587d0();
s32 func_020583a0(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    if (func_020587d0() == 0) {
        return 0;
    }
    temp_r0_3 = func_02058788();
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    if (!(arg0 & 1)) {
        return 0;
    }
    if (func_020586c0() > 0) {
        do {

        } while (func_02058290(0) != 0);
        temp_r0_2 = func_02058788();
        if (temp_r0_2 != 0) {
            return temp_r0_2;
        }
        goto block_12;
    }
    func_02058460(1);
block_12:
    func_02058760();
    do {
        func_02058290(1);
        temp_r0 = func_02058788();
    } while (temp_r0 == 0);
    return temp_r0;
}
