#include "m2c.h"

M2C_UNK func_020087dc(void *, M2C_UNK, M2C_UNK);    /* extern */
extern M2C_UNK data_0214fb24;

void *func_020f7b2c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214fb24;
    func_020087dc(arg0 + 0x45, 0, 0x2C);
    M2C_FIELD(arg0, s8 *, 0x1607)  = 0;
    M2C_FIELD(arg0, s32 *, 0x38)   = 0;
    M2C_FIELD(arg0, s32 *, 0x3C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x40)   = 0;
    M2C_FIELD(arg0, s32 *, 0x2418) = 7;
    M2C_FIELD(arg0, s32 *, 0x241C) = 7;
    M2C_FIELD(arg0, s32 *, 0x2420) = 7;
    M2C_FIELD(arg0, s32 *, 0x2FB4) = -0x400;
    M2C_FIELD(arg0, s32 *, 0x2F98) = 1;
    M2C_FIELD(arg0, s32 *, 0x2F9C) = -1;
    M2C_FIELD(arg0, s32 *, 0x2FB0) = -1;
    M2C_FIELD(arg0, s32 *, 0x2FB8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2FBC) = 0;
    func_020087dc(arg0 + 0x2FA0, 0, 8);
    func_020087dc(arg0 + 0x2FA8, 0, 8);
    return arg0;
}
