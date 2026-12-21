#include "m2c.h"

M2C_UNK func_020087dc(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_0202c8f8(void *);                      /* extern */
extern M2C_UNK data_0214d5f0;

void *func_020a1358(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214d5f0;
    func_0202c8f8(arg0 + 0x28);
    func_0202c8f8(arg0 + 0x48);
    func_0202c8f8(arg0 + 0x68);
    M2C_FIELD(arg0, s32 *, 0x88) = -1;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = -1;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = -1;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = -1;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    func_020087dc(arg0 + 4, 0, 0x1C);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0xD;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    return arg0;
}
