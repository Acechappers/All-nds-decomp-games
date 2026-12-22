#include "m2c.h"

s32 func_02052174();                             /* extern */

s32 func_02052124(s32 arg0, s32 arg1, s32 arg2) {
    switch (arg1) {                                 /* irregular */
        default:
            return arg0;
        case 0:
            return ((u32) (arg2 & ~0xFFFF) >> 0x10) * 8;
        case 1:
            return func_02052174(arg2);
        case 2:
            return func_02052174(arg2);
    }
}
