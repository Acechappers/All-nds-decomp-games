#include "m2c.h"

M2C_UNK func_02035240(M2C_UNK);                     /* extern */

void func_020bbb80(void *arg0, void *arg1) {
    func_02035240(0x21);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x1540), s32 *, 0)    = 0x80000;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x1540), s32 *, 0x18) = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x1540), s16 *, 0x14) = 3;
    M2C_FIELD(arg1, s32 *, 0x1CC)                            = 9;
}
