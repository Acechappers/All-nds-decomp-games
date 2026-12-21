#include "m2c.h"

extern M2C_UNK data_0215862c;

s32 func_0202b778(s32 arg0, s32 arg1) {
    if (arg1 <= 0) {
        return 0;
    }
    if (arg1 & ~0x3FF) {
        return 0;
    }
    M2C_FIELD(M2C_FIELD(&data_0215862c, void **, 4), s32 *, 0x44) =
        (s32) (M2C_FIELD(M2C_FIELD(&data_0215862c, void **, 4), s32 *, 0x44) | arg1);
    M2C_FIELD(M2C_FIELD(&data_0215862c, void **, 4), s32 *, 0x48) =
        (s32) (M2C_FIELD(M2C_FIELD(&data_0215862c, void **, 4), s32 *, 0x48) | arg1);
    return 1;
}
