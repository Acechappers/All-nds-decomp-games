#include "m2c.h"

M2C_UNK func_020dcb54(s32, s32);                    /* extern */

void func_0212a87c(s32 arg0, void *arg1, s32 arg2) {
    if (arg2 == 0) {
        return;
    }
    switch (arg0) {                                 /* irregular */
        case 4:
            func_020dcb54(0x8E748090, M2C_FIELD(arg1, s32 *, 0xC));
            return;
        case 3:
            if (arg1 != NULL) {
                func_020dcb54(0x21BB8F59, M2C_FIELD(arg1, s32 *, 0x188));
            }
            func_020dcb54(0x6B51926F, M2C_FIELD(arg1, s32 *, 0xC));
            return;
    }
}
