#include "m2c.h"

extern M2C_UNK data_0215862c;

s32 func_0202b808(s32 arg0, s32 arg1) {
    s32 temp_ip;

    if (arg1 <= 0) {
        return 0;
    }
    if (arg1 & ~0x3FF) {
        return 0;
    }
    temp_ip = ~arg1;
    M2C_FIELD(M2C_FIELD(&data_0215862c, void **, 4), s32 *, 0x44) =
        (s32) (M2C_FIELD(M2C_FIELD(&data_0215862c, void **, 4), s32 *, 0x44) & temp_ip);
    M2C_FIELD(M2C_FIELD(&data_0215862c, void **, 4), s32 *, 0x48) =
        (s32) (M2C_FIELD(M2C_FIELD(&data_0215862c, void **, 4), s32 *, 0x48) & temp_ip);
    return 1;
}
