#include "m2c.h"

M2C_UNK func_020087dc(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_020558b4();                            /* extern */
extern M2C_UNK data_0214c9ac;
extern M2C_UNK data_0214d1bc;
extern M2C_UNK data_0214d1f8;
extern M2C_UNK data_0214d214;
extern M2C_UNK data_0214d224;
extern M2C_UNK data_0214d234;
extern M2C_UNK data_0214d280;

void *func_0209bb64(void *arg0) {
    func_020558b4();
    M2C_FIELD(arg0, M2C_UNK **, 0x20)  = &data_0214d280;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_0214d1bc;
    M2C_FIELD(arg0, M2C_UNK **, 0x20)  = &data_0214d1f8;
    M2C_FIELD(arg0, s32 *, 0x12C)      = -1;
    M2C_FIELD(arg0, s32 *, 0x130)      = -1;
    M2C_FIELD(arg0, s32 *, 0x134)      = -1;
    M2C_FIELD(arg0, M2C_UNK **, 0x13C) = &data_0214d234;
    M2C_FIELD(arg0, s32 *, 0x140)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x144) = &data_0214d224;
    M2C_FIELD(arg0, s32 *, 0x148)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x14C) = &data_0214d214;
    M2C_FIELD(arg0, s32 *, 0x150)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x154) = &data_0214c9ac;
    M2C_FIELD(arg0, s32 *, 0x158)      = 0;
    M2C_FIELD(arg0, s32 *, 0x2C)       = 0;
    M2C_FIELD(arg0, s32 *, 0x24)       = 1;
    M2C_FIELD(arg0, s32 *, 0x15C)      = 0;
    M2C_FIELD(arg0, s32 *, 0x160)      = -1;
    M2C_FIELD(arg0, s32 *, 0x164)      = 0;
    M2C_FIELD(arg0, s32 *, 0x34)       = 0;
    M2C_FIELD(arg0, s32 *, 0x38)       = 0;
    func_020087dc(arg0 + 0x3C, 0, 0xF0);
    return arg0;
}
