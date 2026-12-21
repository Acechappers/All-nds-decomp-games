#include "m2c.h"

M2C_UNK func_02056278();                            /* extern */

void func_02056294(void *arg0, s32 arg1) {
    func_02056278();
    M2C_FIELD(arg0, s32 *, 0xBC) = 3;
    M2C_FIELD(arg0, s32 *, 0xC0) = arg1;
}
