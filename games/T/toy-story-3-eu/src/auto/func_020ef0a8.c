#include "m2c.h"

M2C_UNK func_020a170c();                            /* extern */

s32 func_020ef0a8(s32 arg0, s32 arg1) {
    if (arg1 == 0) {
        return 0;
    }
    if (arg0 != 0) {
        func_020a170c();
    }
    return 1;
}
