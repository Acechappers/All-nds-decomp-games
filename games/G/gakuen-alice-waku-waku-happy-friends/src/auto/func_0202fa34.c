#include "m2c.h"

M2C_UNK func_02008870(M2C_UNK, s32, s32);           /* extern */
extern s32 data_021587c0;

void func_0202fa34(s32 arg0, M2C_UNK arg1) {
    if (data_021587c0 == 0) {
        return;
    }
    func_02008870(arg1, data_021587c0, 0x2430);
}
