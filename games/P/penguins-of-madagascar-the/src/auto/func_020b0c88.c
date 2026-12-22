#include "m2c.h"

M2C_UNK func_0200a84c(s32);                         /* extern */
M2C_UNK func_0204ff3c(s32);                         /* extern */
extern s32 data_02187dfc;
extern s32 data_021889a4;

void *func_020b0c88(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;

    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        data_021889a4 -= 1;
        if (M2C_FIELD(arg0, s32 *, 4) != 0) {
            temp_r5       = data_02187dfc;
            data_02187dfc = 0;
            if (temp_r5 != 0) {
                func_0204ff3c(temp_r5);
                func_0200a84c(temp_r5);
            }
            data_02187dfc = M2C_FIELD(arg0, s32 *, 4);
        }
        if (data_021889a4 == 0) {
            temp_r5_2     = data_02187dfc;
            data_02187dfc = 0;
            if (temp_r5_2 != 0) {
                func_0204ff3c(temp_r5_2);
                func_0200a84c(temp_r5_2);
            }
        }
    }
    return arg0;
}
