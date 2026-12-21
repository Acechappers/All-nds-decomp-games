#include "m2c.h"

s32 func_0207140c(M2C_UNK *);                       /* extern */
s32 func_02071e08(s32);                             /* extern */
s32 func_02071f38(M2C_UNK *, M2C_UNK);              /* extern */
s32 func_020744f8();                                /* extern */
M2C_UNK func_02075824(void *, M2C_UNK, s32, s32, s32, s32); /* extern */
s32 func_0207d268(M2C_UNK);                         /* extern */
extern M2C_UNK data_020dde8c;
extern M2C_UNK data_020ee8f0;

void func_02073e14(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    if (func_020744f8() != 0) {
        return;
    }
    temp_r6 = func_0207140c(&data_020dde8c);
    temp_r5 = func_02071f38(&data_020ee8f0, arg1);
    temp_r4 = func_0207d268(arg2);
    func_02075824(arg0, 0x40, temp_r6, temp_r5, temp_r4, func_02071e08(M2C_FIELD(arg0, s32 *, 0x1C) + 4));
}
