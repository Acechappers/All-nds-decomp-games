/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02100b48(void *, s32);                 /* extern */

void func_02103440(s32 arg0, s32 arg1, void *arg2) {
    func_02100b48(arg2 + M2C_FIELD(arg2, s32 *, 8), M2C_FIELD(arg2, s32 *, 0xC));
}
