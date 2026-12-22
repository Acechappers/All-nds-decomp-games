/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02048e74(void *, M2C_UNK);             /* extern */

void *func_020829c8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02048e74(arg0, 0x2B);
    M2C_FIELD(arg0, s32 *, 4)   = arg1;
    M2C_FIELD(arg0, s32 *, 8)   = arg2;
    M2C_FIELD(arg0, s32 *, 0xC) = arg3;
    return arg0;
}
