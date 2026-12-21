#include "m2c.h"

s32 func_0202b678(s32);                             /* extern */
M2C_UNK func_02031c78(s32, s32, s32);               /* extern */
M2C_UNK func_02031c88(s32, s32);                    /* extern */
s32 func_02035094(void *, s32, s32);                /* extern */
extern s32 data_02159220;

s32 func_0203adb4(void *arg0) {
    s32 temp_r4_2;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;
    void *temp_r4;

    temp_r4   = M2C_FIELD(arg0, void **, 0xC);
    temp_r7   = func_02035094(arg0, M2C_FIELD(temp_r4, s32 *, 8), M2C_FIELD(temp_r4, s32 *, 0xC));
    temp_r6   = func_02035094(arg0, M2C_FIELD(temp_r4, s32 *, 0x10), M2C_FIELD(temp_r4, s32 *, 0x14));
    temp_r5   = func_02035094(arg0, M2C_FIELD(temp_r4, s32 *, 0x18), M2C_FIELD(temp_r4, s32 *, 0x1C));
    temp_r4_2 = func_02035094(arg0, M2C_FIELD(temp_r4, s32 *, 0x20), M2C_FIELD(temp_r4, s32 *, 0x24));
    if (temp_r7 < 0) {
        func_02031c78(func_0202b678(data_02159220 + 0x1C), temp_r6, temp_r5);
        func_02031c88(func_0202b678(data_02159220 + 0x1C), temp_r4_2);
    }
    return 2;
}
