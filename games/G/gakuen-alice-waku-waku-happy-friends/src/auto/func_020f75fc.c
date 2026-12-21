#include "m2c.h"

s32 func_02063a8c();                                /* extern */
s32 func_02063c38();                                /* extern */
M2C_UNK func_020f7678(void *);                      /* extern */

void func_020f75fc(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 4;
    M2C_FIELD(arg0, s32 *, 0x2C) = -1;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0xD;
    M2C_FIELD(arg0, s32 *, 0x3C) = func_02063a8c();
    M2C_FIELD(arg0, s32 *, 0x40) = func_02063c38();
    func_020f7678(arg0);
}
