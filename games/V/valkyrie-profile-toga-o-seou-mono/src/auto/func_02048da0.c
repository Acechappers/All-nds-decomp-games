#include "m2c.h"

s32 func_02041d08();                                /* extern */

s32 func_02048da0(s32 arg0) {
    if (arg0 != -1) {
        return arg0;
    }
    if (func_02041d08() == 1) {
        return 2;
    }
    return 1;
}
