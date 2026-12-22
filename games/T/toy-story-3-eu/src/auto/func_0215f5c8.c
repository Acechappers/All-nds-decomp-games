/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_020c05b0();                            /* extern */
M2C_UNK func_020e0c14(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
extern M2C_UNK data_021a5f30;

void *func_0215f5c8(void *arg0, s32 arg1) {
    func_020e0c14(arg0, 0xB, 0, 5, 0x58E2CA18, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021a5f30;
    M2C_FIELD(arg0, s32 *, 0xD8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xDC)   = 0;
    M2C_FIELD(arg0, s32 *, 0xF4)   = 0;
    M2C_FIELD(arg0, s32 *, 0xF8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xFC)   = 0;
    M2C_FIELD(arg0, s32 *, 0x100)  = 0;
    M2C_FIELD(arg0, s32 *, 0x28)   = 3;
    M2C_FIELD(arg0, s32 *, 0x38)   = 0;
    M2C_FIELD(arg0, s32 *, 0x48)   = 0;
    M2C_FIELD(arg0, s32 *, 0x40)   = 0x414BB084;
    M2C_FIELD(arg0, s8 *, 0x67)    = 0;
    M2C_FIELD(arg0, s8 *, 0x69)    = 1;
    M2C_FIELD(arg0, s8 *, 0x6B)    = 0;
    M2C_FIELD(arg0, s8 *, 0x53)    = 0;
    M2C_FIELD(arg0, s8 *, 0x51)    = 1;
    M2C_FIELD(arg0, s8 *, 0x5B)    = 0;
    M2C_FIELD(arg0, s8 *, 0x59)    = 0;
    M2C_FIELD(arg0, s8 *, 0x63)    = 1;
    M2C_FIELD(arg0, s8 *, 0x61)    = 1;
    M2C_FIELD(arg0, s32 *, 0x84)   = 0;
    func_020c05b0();
    return arg0;
}
