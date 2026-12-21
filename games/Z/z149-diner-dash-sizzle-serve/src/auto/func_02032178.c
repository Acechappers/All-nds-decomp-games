#include "m2c.h"

extern M2C_UNK data_020d630c;

void func_02032178(s32 arg0) {
    if (arg0 >= 6) {
        M2C_FIELD(&data_020d630c, s32 *, 0x34) = (s32) (M2C_FIELD(&data_020d630c, s32 *, 0x34) | 2);
    }
    if (arg0 < 4) {
        return;
    }
    M2C_FIELD(&data_020d630c, s32 *, 0x34) = (s32) (M2C_FIELD(&data_020d630c, s32 *, 0x34) | 1);
}
