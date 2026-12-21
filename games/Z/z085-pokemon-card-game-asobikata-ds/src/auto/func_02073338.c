#include "m2c.h"

M2C_UNK func_0207194c();                            /* extern */

void func_02073338(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 8) != 2) {
        func_0207194c();
    }
    M2C_FIELD(arg0, s32 *, 8)    = 4;
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
}
