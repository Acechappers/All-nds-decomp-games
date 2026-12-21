#include "m2c.h"

s32 func_0202b87c(s32);                             /* extern */

s32 func_020a84e0(s32 *arg0, s32 *arg1) {
    s32 temp_r4;
    s32 temp_r4_2;

    temp_r4 = func_0202b87c(*arg0);
    if (temp_r4 > func_0202b87c(*arg1)) {
        return -1;
    }
    temp_r4_2 = func_0202b87c(*arg0);
    if (temp_r4_2 < func_0202b87c(*arg1)) {
        return 1;
    }
    return 0;
}
