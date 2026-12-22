/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02053ee0(s32);                         /* extern */

void func_020569bc(void *arg0, s32 *arg1, s32 arg2) {
    func_02053ee0(arg0 + 0x1C);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) *arg1;
    M2C_FIELD(arg0, s8 *, 0x14)  = 0;
    M2C_FIELD(arg0, s8 *, 0x15)  = 1;
    M2C_FIELD(arg0, s32 *, 0x28) = arg2;
}
