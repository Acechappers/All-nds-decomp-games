#include "m2c.h"

s32 func_02035094(void *, s32, s32);                /* extern */
M2C_UNK func_02048cd4(s32, s32);                    /* extern */
M2C_UNK func_02048ce4(s32, s32, s32);               /* extern */
s32 func_02048d7c(s32);                             /* extern */
extern void *data_02159220;

s32 func_0203b1e4(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;
    void *temp_r6;

    temp_r6 = M2C_FIELD(arg0, void **, 0xC);
    temp_r5 = func_02035094(arg0, M2C_FIELD(temp_r6, s32 *, 8), M2C_FIELD(temp_r6, s32 *, 0xC));
    temp_r4 = func_02035094(arg0, M2C_FIELD(temp_r6, s32 *, 0x10), M2C_FIELD(temp_r6, s32 *, 0x14));
    func_02048cd4(M2C_FIELD(data_02159220, s32 *, 0x268),
                  func_02035094(arg0, M2C_FIELD(temp_r6, s32 *, 0x18), M2C_FIELD(temp_r6, s32 *, 0x1C)));
    func_02048ce4(M2C_FIELD(data_02159220, s32 *, 0x268), temp_r5, temp_r4);
    if (func_02048d7c(M2C_FIELD(data_02159220, s32 *, 0x268)) != 0) {
        return 2;
    }
    return 1;
}
