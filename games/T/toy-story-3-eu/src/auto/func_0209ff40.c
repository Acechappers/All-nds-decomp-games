/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02023810();                            /* extern */

void *func_0209ff40(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        func_02023810();
    }
    M2C_FIELD(arg0, s8 *, 0x1C)  = 0;
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    return arg0;
}
