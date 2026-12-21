#include "m2c.h"

s32 func_02065614(s32, s32);                        /* extern */
s32 func_02065628(s32, s32);                        /* extern */

s32 func_020656a8(s32 arg0) {
    if ((func_02065614(arg0, arg0) != 0) && (func_02065628(arg0, arg0 + 8) != 0)) {
        return 1;
    }
    return 0;
}
