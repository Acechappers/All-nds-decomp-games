#include "m2c.h"

M2C_UNK func_020b84a4(s32, M2C_UNK);                /* extern */
extern s32 data_0210a228;
extern M2C_UNK data_027e0000;

void func_020cd044(void) {
    if (data_0210a228 != 0) {
        func_020b84a4(data_0210a228, 0x44);
    }
    M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) = (s32) (M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) | 1);
}
