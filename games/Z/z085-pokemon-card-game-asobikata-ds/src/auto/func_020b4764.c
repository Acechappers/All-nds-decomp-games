#include "m2c.h"

M2C_UNK func_020b47b0(s32, s32, M2C_UNK);           /* extern */
s32 func_020b58d0();                                /* extern */
extern s32 data_020f20e0;

void func_020b4764(s32 arg0, s32 arg1, M2C_UNK arg2) {
    if (func_020b58d0() != 0) {
        M2C_FIELD((data_020f20e0 + ((arg0 - 1) * 4)), s32 *, 0x14E8) = arg1;
    }
    func_020b47b0(arg0, arg1, arg2);
}
