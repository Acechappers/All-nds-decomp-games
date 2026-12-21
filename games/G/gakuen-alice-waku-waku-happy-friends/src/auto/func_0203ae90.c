#include "m2c.h"

s32 func_0202b678(s32);                             /* extern */
M2C_UNK func_02031b14(s32, s32);                    /* extern */
s32 func_02035094(void *, s32, s32);                /* extern */
extern s32 data_02159220;

s32 func_0203ae90(void *arg0) {
    s32 temp_r4;
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0xC);
    temp_r4 = func_02035094(arg0, M2C_FIELD(temp_r2, s32 *, 8), M2C_FIELD(temp_r2, s32 *, 0xC));
    func_02031b14(func_0202b678(data_02159220 + 0x1C), temp_r4);
    return 2;
}
