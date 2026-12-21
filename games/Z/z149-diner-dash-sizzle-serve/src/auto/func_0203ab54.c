#include "m2c.h"

M2C_UNK func_0203a508(s32);                         /* extern */
extern M2C_UNK data_020ae8c0;
extern M2C_UNK data_020aec20;

void func_0203ab54(s32 arg0) {
    s32 temp_r3;

    if (M2C_FIELD(&data_020ae8c0, u8 *, 0x734) == 0) {
        return;
    }
    if (M2C_FIELD(&data_020ae8c0, u8 *, 0x735) != 0) {
        return;
    }
    temp_r3 = M2C_FIELD(&data_020ae8c0, s32 *, 0x738) + 1;
    if (temp_r3 == 0x23) {
        return;
    }
    if (arg0 != *((M2C_UNK *) ((s8 *) &data_020aec20 + (temp_r3 * 0x1C)))) {
        return;
    }
    func_0203a508(temp_r3);
}
