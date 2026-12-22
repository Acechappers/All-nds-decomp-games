#include "m2c.h"

M2C_UNK func_020b52a4();                            /* extern */

void func_0209453c(void *arg0, s32 arg1, s32 arg2) {
    switch (arg1) {                                 /* irregular */
        case 0x242D9452:
            M2C_FIELD(arg0, s32 *, 0x7C) = arg2;
            return;
        case 0x13A94D9A:
            M2C_FIELD(arg0, s32 *, 0x80) = arg2;
            return;
        case 0x7A353D0E:
            M2C_FIELD(arg0, s32 *, 0x84) = arg2;
            return;
        default:
            func_020b52a4();
            return;
    }
}
