#include "m2c.h"

M2C_UNK func_020087dc(M2C_UNK, M2C_UNK, s32);       /* extern */
M2C_UNK func_02008870(s32, M2C_UNK, s32);           /* extern */
extern s32 data_021587c0;

void func_02031518(s32 arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_r4;

    temp_r4 = arg2 * 0x48;
    func_020087dc(arg1, 0, temp_r4);
    func_02008870(data_021587c0 + 0x1600, arg1, temp_r4);
}
