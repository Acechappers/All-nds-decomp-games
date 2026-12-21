#include "m2c.h"

M2C_UNK func_0205b2f4(s32);                         /* extern */
M2C_UNK func_0205b30c(s32);                         /* extern */
extern M2C_UNK data_0215b8fc;

void func_0205b2b8(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_0215b8fc, s32 *, 0x10) = arg1;
    if (arg0 & 1) {
        func_0205b2f4(arg1);
    }
    if (!(arg0 & 2)) {
        return;
    }
    func_0205b30c(arg1);
}
