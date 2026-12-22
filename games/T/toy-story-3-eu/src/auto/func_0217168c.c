#include "m2c.h"

M2C_UNK func_02081c94(void *, s32, s32);            /* extern */
M2C_UNK func_02171eac(void *, s32);                 /* extern */

void func_0217168c(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 != 0x03FE2A3C) {
        if (arg1 == 0xC83A1793) {
            func_02171eac(arg0, arg2);
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x208) = (s32) (M2C_FIELD(arg0, s32 *, 0x204) + arg2);
    }
    func_02081c94(arg0, arg1, arg2);
}
