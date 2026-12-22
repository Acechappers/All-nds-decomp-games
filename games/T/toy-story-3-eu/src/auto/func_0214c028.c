#include "m2c.h"

M2C_UNK func_0214b038(void *, M2C_UNK, void *, s32); /* extern */
extern M2C_UNK data_021a2f98;

void *func_0214c028(void *arg0, M2C_UNK arg1, void *arg2) {
    func_0214b038(arg0, arg1, arg2, 0x413DFD27);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021a2f98;
    M2C_FIELD(arg0, s32 *, 0xAC)   = (s32) M2C_FIELD(arg2, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0xB0)   = (s32) M2C_FIELD(arg2, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0xB4)   = (s32) M2C_FIELD(arg2, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0xC8)   = (s32) M2C_FIELD(arg2, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0xA8)   = (s32) M2C_FIELD(arg2, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0x9C)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC0)   = 0;
    return arg0;
}
