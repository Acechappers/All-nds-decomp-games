#include "m2c.h"

void *func_020199f4();                              /* extern */
M2C_UNK func_02070528(s32, s32);                    /* extern */

void func_02070414(s32 arg0, s32 arg1) {
    if (arg1 == 0) {
        func_02070528(arg0, arg0 + 0x26);
        return;
    }
    M2C_FIELD(func_020199f4(), s32 *, 0x20) = 1;
}
