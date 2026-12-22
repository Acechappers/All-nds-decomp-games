/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_021567b8(void *);                      /* extern */
M2C_UNK func_021567c4(void *, s32);                 /* extern */

void func_020cfb74(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0)    = 0xF4240;
    M2C_FIELD(arg0, s32 *, 4)    = 0xF4240;
    M2C_FIELD(arg0, s32 *, 8)    = arg1;
    M2C_FIELD(arg0, s8 *, 0x1C)  = 0;
    M2C_FIELD(arg0, s16 *, 0x1E) = 0x1000;
    func_021567b8(arg0 + 0xC);
    func_021567c4(arg0 + 0xC, arg1);
}
