#include "m2c.h"

M2C_UNK func_020101b4();    /* extern */
extern M2C_UNK data_020981c0;
extern M2C_UNK data_02098218;

void *func_020317cc(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02098218;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020981c0;
    M2C_FIELD(arg0, s32 *, 0xC0)   = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    func_020101b4(arg0 + 0x14, 0, 0x40);
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    func_020101b4(arg0 + 0x5C, 0, 0x60);
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    return arg0;
}
