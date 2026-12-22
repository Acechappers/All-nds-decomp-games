#include "m2c.h"

s32 func_020421c0();                                /* extern */
s32 func_0204272c();                                /* extern */
s32 func_02042734();                                /* extern */

s32 func_0204215c(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0x12C:
            return func_020421c0();
        case 0xC8:
            return func_0204272c();
        case 0xC9:
            return func_02042734();
        case 0x190:
            return 1;
        default:
            return -1;
    }
}
