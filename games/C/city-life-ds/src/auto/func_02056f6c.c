#include "m2c.h"

s32 func_0205a22c(void *);                          /* extern */
s32 func_02098b6c(s16);                             /* extern */
extern M2C_UNK data_020a11f0;

s32 func_02056f6c(void *arg0) {
    s16 temp_r2;
    s32 var_r4;
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0xC);
    var_r4  = -1;
    if ((func_02098b6c(M2C_FIELD(arg0, s16 *, 2)) != 0) && (func_0205a22c(temp_r5) != 0)) {
        temp_r2 = M2C_FIELD(temp_r5, s16 *, 0x54);
        if ((s32) temp_r2 <= (s32) M2C_FIELD(&data_020a11f0, s16 *, 0x42)) {
            var_r4 = 9;
        } else if ((s32) temp_r2 <= (s32) M2C_FIELD(&data_020a11f0, s16 *, 0x40)) {
            var_r4 = 6;
        } else if ((s32) temp_r2 <= (s32) M2C_FIELD(&data_020a11f0, s16 *, 0x3E)) {
            var_r4 = 3;
        } else if ((s32) temp_r2 <= (s32) M2C_FIELD(&data_020a11f0, s16 *, 0x3C)) {
            var_r4 = 0;
        }
    }
    return var_r4;
}
