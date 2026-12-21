/* compiler: 2.0/sp1p5  */
/* func_0200f924 from blue-dragon-awakened-shadow/src/auto/func_0200f924.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_0200a84c(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_0200aaf0(s32 arg0, s32 arg1) {
    u16 sp0;
    s32 temp_r0;
    s32 var_r1;
    s32 var_r1_2;

    temp_r0 = func_0200a84c(0xF, 1, (s32) &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if (arg0 != 0) {
        if (sp0 & 8) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        *(M2C_UNK *) arg0 = var_r1;
    }
    if (arg1 == 0) {
        return temp_r0;
    }
    if (sp0 & 4) {
        var_r1_2 = 1;
    } else {
        var_r1_2 = 0;
    }
    *(M2C_UNK *) arg1 = var_r1_2;
    return temp_r0;
}
