#include "m2c.h"

M2C_UNK func_02008870(s32, M2C_UNK, s32);           /* extern */
extern s32 data_021587c0;

void func_0202fa64(s32 arg0, M2C_UNK arg1) {
    if (data_021587c0 == 0) {
        return;
    }
    func_02008870(data_021587c0, arg1, 0x2430);
}
