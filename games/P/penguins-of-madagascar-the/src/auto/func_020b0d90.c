#include "m2c.h"

M2C_UNK func_0200a84c(s32);                         /* extern */
M2C_UNK func_02021220(s32);                         /* extern */
extern s32 data_02183358;
extern s32 data_021889b4;

void *func_020b0d90(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;

    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        data_021889b4 -= 1;
        if (M2C_FIELD(arg0, s32 *, 4) != 0) {
            temp_r5       = data_02183358;
            data_02183358 = 0;
            if (temp_r5 != 0) {
                func_02021220(temp_r5);
                func_0200a84c(temp_r5);
            }
            data_02183358 = M2C_FIELD(arg0, s32 *, 4);
        }
        if (data_021889b4 == 0) {
            temp_r5_2     = data_02183358;
            data_02183358 = 0;
            if (temp_r5_2 != 0) {
                func_02021220(temp_r5_2);
                func_0200a84c(temp_r5_2);
            }
        }
    }
    return arg0;
}
