/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_020238b8(s32);                         /* extern */

void *func_0215b12c(void *arg0) {
    func_020238b8(M2C_FIELD(arg0, s32 *, 4));
    func_020238b8(M2C_FIELD(arg0, s32 *, 8));
    func_020238b8(M2C_FIELD(arg0, s32 *, 0xC));
    func_020238b8(M2C_FIELD(arg0, s32 *, 0x10));
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    return arg0;
}
