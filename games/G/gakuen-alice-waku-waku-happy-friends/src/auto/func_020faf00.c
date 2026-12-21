#include "m2c.h"

M2C_UNK func_020fa900(void *, s32);                 /* extern */
s32 *func_020faabc(void *);                         /* extern */

void func_020faf00(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x80) == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) + 1);
    func_020fa900(arg0, *func_020faabc(arg0 + 0x30));
    M2C_FIELD(arg0, s32 *, 0x68) = -0x10;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 1;
    M2C_FIELD(arg0, s32 *, 0x44) = 2;
    M2C_FIELD(arg0, s32 *, 0x48) = 3;
}
