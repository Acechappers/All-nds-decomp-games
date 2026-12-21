#include "m2c.h"

void *func_0205a064(s32);                           /* extern */
M2C_UNK func_020aa73c(s32, s32);                    /* extern */
M2C_UNK func_020c76a8(s32, s32);                    /* extern */
M2C_UNK func_020c77f0(s32, M2C_UNK, M2C_UNK);       /* extern */
extern s32 data_02151ac4;

void func_02076318(void *arg0) {
    data_02151ac4 = 1;
    func_020aa73c(M2C_FIELD(func_0205a064(M2C_FIELD(arg0, s32 *, 0x10)), s32 *, 0x334), M2C_FIELD(arg0, s32 *, 0x58));
    func_020c76a8(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0xC));
    func_020c77f0(M2C_FIELD(arg0, s32 *, 0x10), 0x21, 0);
}
