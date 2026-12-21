#include "m2c.h"

s32 func_02035094(void *, s32, s32);                /* extern */
M2C_UNK func_0203a808(s32, s32);                    /* extern */
s32 func_020401cc(s32, s32);                        /* extern */
extern s32 data_02159220;

s32 func_0203b184(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0xC);
    temp_r0 = func_02035094(arg0, M2C_FIELD(temp_r2, s32 *, 8), M2C_FIELD(temp_r2, s32 *, 0xC));
    if (temp_r0 < 0) {
        func_0203a808(data_02159220, 0);
    } else {
        temp_r0_2 = func_020401cc(data_02159220, temp_r0);
        if (temp_r0_2 >= 0) {
            func_0203a808(data_02159220, temp_r0_2 + 1);
        }
    }
    return 2;
}
