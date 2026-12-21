#include "m2c.h"

M2C_UNK func_020081b8();                            /* extern */
extern M2C_UNK func_0202ea00;

void *func_0202f144(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &func_0202ea00;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
    M2C_FIELD(arg0, s32 *, 8)      = arg2;
    M2C_FIELD(arg0, s32 *, 0xC)    = arg3;
    if ((arg3 != 0) && (arg2 == 0)) {
        func_020081b8();
    }
    return arg0;
}
