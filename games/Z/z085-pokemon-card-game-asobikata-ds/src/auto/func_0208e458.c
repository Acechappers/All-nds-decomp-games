#include "m2c.h"

s32 func_0207140c(M2C_UNK *);                       /* extern */
M2C_UNK func_02075824(s32, M2C_UNK, s32, M2C_UNK);  /* extern */
s32 func_020821e8(M2C_UNK *, M2C_UNK, s32, M2C_UNK); /* extern */
extern M2C_UNK data_020de8fc;
extern s32 data_020eea14;
extern M2C_UNK data_020eedbc;

void func_0208e458(s32 arg0, M2C_UNK arg1) {
    s32 temp_r4;

    if (func_020821e8(&data_020eedbc, arg1, 0xFFFF, 1) != 0) {
        return;
    }
    temp_r4 = data_020eea14;
    func_02075824(temp_r4, 0x4C, func_0207140c(&data_020de8fc), arg1);
}
