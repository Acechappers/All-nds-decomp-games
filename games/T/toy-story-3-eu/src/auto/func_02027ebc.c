/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_020c05b0();                            /* extern */
M2C_UNK func_020e0c14(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
extern M2C_UNK data_0219bcd8;

void *func_02027ebc(void *arg0, s32 arg1) {
    func_020e0c14(arg0, 0xB, 0, 5, 0xF296E907, arg1);
    M2C_FIELD(arg0, s32 *, 0xD8)   = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0219bcd8;
    M2C_FIELD(arg0, s32 *, 0xDC)   = 0;
    M2C_FIELD(arg0, s32 *, 0xE4)   = 0;
    M2C_FIELD(arg0, s32 *, 0xE0)   = 0;
    M2C_FIELD(arg0, s32 *, 0xE8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xEC)   = 0;
    M2C_FIELD(arg0, s32 *, 0xF0)   = 0;
    M2C_FIELD(arg0, s32 *, 0xF4)   = 0;
    M2C_FIELD(arg0, s32 *, 0xF8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xFC)   = 0;
    M2C_FIELD(arg0, s32 *, 0x100)  = 0;
    M2C_FIELD(arg0, s32 *, 0x104)  = 0;
    M2C_FIELD(arg0, s32 *, 0x38)   = 0;
    M2C_FIELD(arg0, s32 *, 0x40)   = 0;
    M2C_FIELD(arg0, s32 *, 0x48)   = 0;
    func_020c05b0();
    return arg0;
}
