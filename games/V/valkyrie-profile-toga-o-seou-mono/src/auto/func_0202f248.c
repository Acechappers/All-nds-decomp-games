#include "m2c.h"

M2C_UNK func_020101b4();    /* extern */

void *func_0202f248(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    func_020101b4(arg0 + 0x14, 0, 0x40);
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    return arg0;
}
