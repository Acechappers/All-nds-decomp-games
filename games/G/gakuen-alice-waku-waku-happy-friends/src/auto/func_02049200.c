#include "m2c.h"

M2C_UNK func_020497ec(void *);                      /* extern */
M2C_UNK func_02062d8c(s32);                         /* extern */
M2C_UNK func_02066974(s32);                         /* extern */
extern M2C_UNK data_0213e030;

void *func_02049200(void *arg0) {
    s32 temp_r5;

    M2C_FIELD(arg0, M2C_UNK **, 0x38) = &data_0213e030;
    M2C_FIELD(arg0, s32 *, 0x3C)      = 0;
    func_020497ec(arg0 + 0x5C);
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0)    = 1;
    M2C_FIELD(arg0, s32 *, 4)    = -1;
    M2C_FIELD(arg0, s32 *, 8)    = -1;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    temp_r5                      = M2C_FIELD(arg0, s32 *, 0x3C);
    if (temp_r5 != 0) {
        if (temp_r5 != 0) {
            if (temp_r5 != 0) {
                func_02066974(temp_r5);
                func_02062d8c(temp_r5);
            }
            M2C_FIELD(arg0, s32 *, 0x3C) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x54) = -1;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    return arg0;
}
