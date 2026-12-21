#include "m2c.h"

M2C_UNK func_02001370(M2C_UNK, s32);                /* extern */
extern M2C_UNK data_020b0720;

void func_02001350(M2C_UNK arg0, s32 arg1) {
    func_02001370(arg0, (0xC * arg1) + M2C_FIELD(&data_020b0720, s32 *, 0x4C));
}
