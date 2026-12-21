#include "m2c.h"

M2C_UNK func_020087dc(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_020558b4();                            /* extern */
extern M2C_UNK data_0214e938;
extern s32 data_0216276c;

void *func_020d7f04(void *arg0) {
    func_020558b4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214e938;
    M2C_FIELD(arg0, s32 *, 0x28)   = 1;
    M2C_FIELD(arg0, s32 *, 0x8C)   = 0;
    M2C_FIELD(arg0, s16 *, 0x38)   = 0;
    M2C_FIELD(arg0, s32 *, 0x90)   = 0;
    M2C_FIELD(arg0, s32 *, 0x34)   = 0;
    M2C_FIELD(arg0, s32 *, 0x24)   = 1;
    M2C_FIELD(arg0, s32 *, 0x30)   = 0;
    data_0216276c                  = 0;
    func_020087dc(arg0 + 0x3C, 0, 8);
    return arg0;
}
