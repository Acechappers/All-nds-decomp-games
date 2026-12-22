#include "m2c.h"

u32 func_02050f90();                             /* extern */

u32 func_020520e0(u32 arg0, s32 arg1, s32 arg2) {
    switch (arg1) {                                 /* irregular */
        default:
            return arg0;
        case 0:
            return (u32) (arg2 << 0x10) >> 0xD;
        case 1:
            return func_02050f90(arg2);
        case 2:
            return func_02050f90(arg2);
    }
}
