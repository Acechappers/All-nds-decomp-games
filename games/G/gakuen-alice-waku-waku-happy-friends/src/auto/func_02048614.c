#include "m2c.h"

M2C_UNK func_020497ec(void *);                      /* extern */
extern M2C_UNK data_0213e030;

void *func_02048614(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &data_0213e030;
    M2C_FIELD(arg0, s32 *, 0x60)      = 0;
    func_020497ec(arg0 + 0x6C);
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 1;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = -1;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = -1;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    return arg0;
}
