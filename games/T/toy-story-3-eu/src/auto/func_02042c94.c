#include "m2c.h"

s32 func_0201f8d0();                                /* extern */
M2C_UNK func_020dcb24(s32);                         /* extern */

void func_02042c94(s32 arg0, void *arg1) {
    u32 temp_r0;

    M2C_FIELD(arg1, s32 *, 0xBC) = 0;
    temp_r0                      = func_0201f8d0() - M2C_FIELD(arg1, s32 *, 0x14);
    M2C_FIELD(arg1, s32 *, 0x20) = (s32) ((s32) (temp_r0 + (temp_r0 >> 0x1F)) >> 1);
    func_020dcb24(0x06FC3969);
}
