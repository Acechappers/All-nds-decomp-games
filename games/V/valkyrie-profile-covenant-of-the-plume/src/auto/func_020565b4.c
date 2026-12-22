#include "m2c.h"

M2C_UNK func_02062ee0();                            /* extern */
extern M2C_UNK data_0209f788;
extern M2C_UNK data_0209f7fc;
extern M2C_UNK data_020a0258;
extern M2C_UNK data_020a0318;
extern M2C_UNK data_020a11b8;

void *func_020565b4(void *arg0) {
    void *temp_r1;

    func_02062ee0();
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_020a0258;
    M2C_FIELD(arg0, M2C_UNK **, 0xE8)  = &data_020a0318;
    M2C_FIELD(arg0, s32 *, 0x108)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x134) = &data_0209f788;
    M2C_FIELD(arg0, M2C_UNK **, 0x138) = &data_0209f7fc;
    temp_r1                            = arg0 + 0x138;
    M2C_FIELD(temp_r1, s32 *, 4)       = 0;
    M2C_FIELD(temp_r1, s32 *, 8)       = 0;
    M2C_FIELD(arg0, s32 *, 0x144)      = 0;
    M2C_FIELD(arg0, void **, 0x13C)    = temp_r1;
    M2C_FIELD(arg0, void **, 0x140)    = temp_r1;
    M2C_FIELD(arg0, M2C_UNK **, 0x134) = &data_020a11b8;
    M2C_FIELD(arg0, s32 *, 0x10C)      = 0;
    M2C_FIELD(arg0, s32 *, 0x110)      = 0;
    M2C_FIELD(arg0, s32 *, 0x114)      = 0;
    M2C_FIELD(arg0, s32 *, 0x11C)      = 0;
    M2C_FIELD(arg0, s32 *, 0x120)      = 0;
    M2C_FIELD(arg0, s32 *, 0x124)      = 0;
    M2C_FIELD(arg0, s16 *, 0x148)      = 0x1000;
    M2C_FIELD(arg0, s16 *, 0x14A)      = 0x1000;
    M2C_FIELD(arg0, s16 *, 0x14C)      = 0;
    M2C_FIELD(arg0, s16 *, 0x14E)      = 0;
    return arg0;
}
