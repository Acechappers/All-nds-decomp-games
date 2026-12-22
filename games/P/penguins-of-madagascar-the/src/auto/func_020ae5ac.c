#include "m2c.h"

M2C_UNK func_0200a84c(s32);                         /* extern */
M2C_UNK func_020ae880(s32);                         /* extern */
extern s32 data_02188244;
extern s32 data_02188968;

void *func_020ae5ac(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;

    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        data_02188968 -= 1;
        if (M2C_FIELD(arg0, s32 *, 4) != 0) {
            temp_r5       = data_02188244;
            data_02188244 = 0;
            if (temp_r5 != 0) {
                func_020ae880(temp_r5);
                func_0200a84c(temp_r5);
            }
            data_02188244 = M2C_FIELD(arg0, s32 *, 4);
        }
        if (data_02188968 == 0) {
            temp_r5_2     = data_02188244;
            data_02188244 = 0;
            if (temp_r5_2 != 0) {
                func_020ae880(temp_r5_2);
                func_0200a84c(temp_r5_2);
            }
        }
    }
    return arg0;
}
