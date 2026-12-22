#include "m2c.h"

M2C_UNK func_020101b4();    /* extern */

void func_0204b68c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_020101b4(arg0 + 8, 0, 0x44);
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s8 *, 0x50)  = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0x1E;
    M2C_FIELD(arg0, s32 *, 0x58) = 0x3C;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0x78;
}
