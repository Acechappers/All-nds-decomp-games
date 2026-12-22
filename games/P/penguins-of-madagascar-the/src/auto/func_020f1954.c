#include "m2c.h"

s32 func_020f19d0();                                /* extern */

s32 func_020f1954(s32 *arg0) {
    if (func_020f19d0() == ((u32) (*arg0 * 2) >> 0x10)) {
        return 1;
    }
    return 0;
}
