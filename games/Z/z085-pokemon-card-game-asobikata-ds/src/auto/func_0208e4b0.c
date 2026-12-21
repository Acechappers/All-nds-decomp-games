#include "m2c.h"

s32 func_0207140c(M2C_UNK *);                       /* extern */
s32 func_02071f38(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_02075824(s32, M2C_UNK, s32, M2C_UNK, s32); /* extern */
s32 func_020821e8(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK data_020de914;
extern M2C_UNK data_020ee8f0;
extern s32 data_020eea14;
extern M2C_UNK data_020eedbc;

void func_0208e4b0(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r4;
    s32 temp_r5;

    if (func_020821e8(&data_020eedbc, arg1, arg2, 1) != 0) {
        return;
    }
    temp_r5 = data_020eea14;
    temp_r4 = func_0207140c(&data_020de914);
    func_02075824(temp_r5, 0x4C, temp_r4, arg1, func_02071f38(&data_020ee8f0, arg2));
}
