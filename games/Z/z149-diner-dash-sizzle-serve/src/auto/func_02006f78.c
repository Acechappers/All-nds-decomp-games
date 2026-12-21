#include "m2c.h"

M2C_UNK func_02002658(void *, M2C_UNK);             /* extern */

void func_02006f78(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x21) = arg1;
    M2C_FIELD(arg0, s8 *, 0)    = 0;
    M2C_FIELD(arg0, s32 *, 4)   = 0xE4;
    M2C_FIELD(arg0, s32 *, 8)   = 0;
    func_02002658(arg0, 1);
    M2C_FIELD(arg0, s8 *, 0x20) = 1;
}
