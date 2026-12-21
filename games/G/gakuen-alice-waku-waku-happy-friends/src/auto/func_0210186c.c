#include "m2c.h"

M2C_UNK func_020087dc(void *, M2C_UNK, M2C_UNK);    /* extern */
extern M2C_UNK data_021503f0;

void *func_0210186c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021503f0;
    M2C_FIELD(arg0, s32 *, 0xB64)  = -0x400;
    M2C_FIELD(arg0, s32 *, 0xB48)  = 1;
    M2C_FIELD(arg0, s32 *, 0xB4C)  = -1;
    M2C_FIELD(arg0, s32 *, 0xB60)  = -1;
    M2C_FIELD(arg0, s32 *, 0xB68)  = 0;
    M2C_FIELD(arg0, s32 *, 0xB6C)  = 0;
    M2C_FIELD(arg0, s32 *, 0xB44)  = 0;
    func_020087dc(arg0 + 0xB50, 0, 8);
    func_020087dc(arg0 + 0xB58, 0, 8);
    return arg0;
}
