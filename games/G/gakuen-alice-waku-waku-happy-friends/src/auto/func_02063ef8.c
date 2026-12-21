#include "m2c.h"

s32 func_02063e60();                                /* extern */
s32 func_02063e90();                                /* extern */
s32 func_02063ec4();                                /* extern */

s32 func_02063ef8(void) {
    if (func_02063e90() != 0) {
        return 1;
    }
    if (func_02063e60() != 0) {
        return 2;
    }
    if (func_02063ec4() != 0) {
        return 3;
    }
    return 0;
}
