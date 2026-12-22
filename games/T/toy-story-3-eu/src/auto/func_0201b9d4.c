#include "m2c.h"

s32 func_0201af94();                                /* extern */

s32 func_0201b9d4(u32 arg0) {
    if (func_0201af94() != 0) {
        if ((arg0 >= 0x0D000000U) && (arg0 < 0x0E000000U)) {
            return 1;
        }
        return 0;
    }
    if ((arg0 >= 0x02400000U) && (arg0 < 0x02800000U)) {
        return 1;
    }
    return 0;
}
