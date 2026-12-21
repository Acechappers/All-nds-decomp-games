#include "m2c.h"

M2C_UNK func_02056278();                            /* extern */

void func_02056374(void *arg0, s32 arg1, s32 arg2) {
    func_02056278();
    M2C_FIELD(arg0, s32 *, 0xBC) = 1;
    M2C_FIELD(arg0, s32 *, 0xC0) = arg1;
    M2C_FIELD(arg0, s32 *, 0xC4) = arg2;
}
