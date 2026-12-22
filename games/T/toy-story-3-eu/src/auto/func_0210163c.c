#include "m2c.h"

M2C_UNK func_02019444(M2C_UNK, void *, M2C_UNK);    /* extern */
extern s32 data_021a1c34;
extern s32 data_021a1c38;
extern s32 data_021a1c3c;

void func_0210163c(void *arg0, s32 arg1, s32 arg2) {
    func_02019444(0, arg0, 0x74);
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) data_021a1c3c;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) data_021a1c38;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) data_021a1c34;
    M2C_FIELD(arg0, s32 *, 0)    = arg2;
    M2C_FIELD(arg0, s32 *, 4)    = arg1;
}
