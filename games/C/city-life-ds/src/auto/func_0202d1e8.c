#include "m2c.h"

M2C_UNK func_020161bc(s32, M2C_UNK, s32);           /* extern */
extern s32 data_021a4ea8;

void func_0202d1e8(M2C_UNK arg0, s32 arg1) {
    if (arg1 != 0) {
        func_020161bc(data_021a4ea8, arg0, arg1);
        return;
    }
    func_020161bc(data_021a4ea8, arg0, 4);
}
