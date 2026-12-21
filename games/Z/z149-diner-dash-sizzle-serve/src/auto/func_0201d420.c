#include "m2c.h"

M2C_UNK func_0201d300(M2C_UNK *, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_02020430(M2C_UNK);                     /* extern */
extern M2C_UNK data_020c8b98;
extern s32 data_020c8d34;
extern s32 data_020c8d38;

void func_0201d420(M2C_UNK arg0, s32 arg1, s32 arg2) {
    func_0201d300(&data_020c8b98, arg0, arg1, arg2);
    if (arg1 != 0) {
        data_020c8d34 = arg1;
        data_020c8d38 = arg2;
    }
    func_02020430(arg0);
}
