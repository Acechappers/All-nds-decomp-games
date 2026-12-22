#include "m2c.h"

M2C_UNK func_020101b4();    /* extern */
extern M2C_UNK data_02097e60;
extern M2C_UNK data_02097ed8;

void *func_02030590(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02097ed8;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02097e60;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    func_020101b4(arg0 + 0x18, 0, 0x40);
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    func_020101b4(arg0 + 0x60, 0, 0x60);
    func_020101b4(arg0 + 0xC0, 0, 0x100);
    M2C_FIELD(arg0, s32 *, 0x1C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1D4) = 0;
    return arg0;
}
