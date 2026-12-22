/* compiler: dsi/1.1  */
#include "m2c.h"

s32 func_02014428(s32);                             /* extern */

void func_02042154(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    if (arg1 == 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = 0x7FFFFFFF;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = func_02014428(M2C_FIELD(arg0, s32 *, 4));
}
