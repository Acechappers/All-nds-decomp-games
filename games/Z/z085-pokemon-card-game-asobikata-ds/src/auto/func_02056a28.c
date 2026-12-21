#include "m2c.h"

M2C_UNK func_02056bac();                            /* extern */

void func_02056a28(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xC) = arg1;
    func_02056bac();
}
