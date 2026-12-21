#include "m2c.h"

s32 func_02035094(void *, s32, s32);                /* extern */
M2C_UNK func_0203a640(s32, s32, s32, s32);          /* extern */
s32 func_020401cc(s32, s32);                        /* extern */
extern s32 data_02159220;

s32 func_0203b058(void *arg0) {
    s32 temp_r0;
    s32 temp_r4_2;
    s32 temp_r5;
    s32 temp_r6;
    void *temp_r4;

    temp_r4   = M2C_FIELD(arg0, void **, 0xC);
    temp_r6   = func_02035094(arg0, M2C_FIELD(temp_r4, s32 *, 8), M2C_FIELD(temp_r4, s32 *, 0xC));
    temp_r5   = func_02035094(arg0, M2C_FIELD(temp_r4, s32 *, 0x10), M2C_FIELD(temp_r4, s32 *, 0x14));
    temp_r4_2 = func_02035094(arg0, M2C_FIELD(temp_r4, s32 *, 0x18), M2C_FIELD(temp_r4, s32 *, 0x1C));
    if (temp_r6 < 0) {
        func_0203a640(data_02159220, 0, temp_r5, temp_r4_2);
    } else {
        temp_r0 = func_020401cc(data_02159220, temp_r6);
        if (temp_r0 >= 0) {
            func_0203a640(data_02159220, temp_r0 + 1, temp_r5, temp_r4_2);
        }
    }
    return 2;
}
