#include "m2c.h"

s32 func_02071944();                                /* extern */

void func_02073300(void *arg0, s32 arg1) {
    if (func_02071944() != 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 8) == 2) {
        M2C_FIELD(arg0, s32 *, 8)   = 3;
        M2C_FIELD(arg0, s32 *, 0xC) = arg1;
    }
}
