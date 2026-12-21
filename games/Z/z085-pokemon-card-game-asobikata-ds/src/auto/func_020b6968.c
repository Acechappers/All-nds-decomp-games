#include "m2c.h"

M2C_UNK func_020b6994();                            /* extern */
extern M2C_UNK data_020f2028;

void func_020b6968(void) {
    M2C_FIELD(&data_020f2028, s32 *, 0x18) = 0;
    M2C_FIELD(&data_020f2028, s32 *, 0x1C) = 0;
    M2C_FIELD(&data_020f2028, s8 *, 0x24)  = 1;
    M2C_FIELD(&data_020f2028, s32 *, 0x14) = 0;
    func_020b6994();
}
