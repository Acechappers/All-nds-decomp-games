#include "m2c.h"

M2C_UNK func_020101b4();    /* extern */
extern M2C_UNK data_020984cc;

void *func_02032174(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020984cc;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    func_020101b4(arg0 + 0xC, 0, 0x100);
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
    M2C_FIELD(arg0, s32 *, 0x110) = 0;
    return arg0;
}
