#include "m2c.h"

M2C_UNK func_0212b748(M2C_UNK, void *, M2C_UNK);    /* extern */
extern s32 data_021569ec;
extern s32 data_021569f0;
extern s32 data_021569f4;

void func_02043040(void *arg0, s32 arg1) {
    func_0212b748(0, arg0, 0x54);
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) data_021569f4;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) data_021569f0;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) data_021569ec;
    M2C_FIELD(arg0, s32 *, 4)    = arg1;
}
