#include "m2c.h"

M2C_UNK func_0205c894(s32);                         /* extern */

void func_0203e3fc(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x388)  = 0;
    M2C_FIELD(arg0, s8 *, 0x389)  = 0;
    M2C_FIELD(arg0, s32 *, 0x38C) = 0;
    M2C_FIELD(arg0, s32 *, 0x3BC) = 0xFF;
    M2C_FIELD(arg0, s32 *, 0x3C0) = 0;
    M2C_FIELD(arg0, s8 *, 0x3C4)  = 0;
    M2C_FIELD(arg0, s8 *, 0x3C5)  = 0;
    M2C_FIELD(arg0, s8 *, 0x3C6)  = 0;
    func_0205c894(M2C_FIELD(arg0, s32 *, 0x118));
}
