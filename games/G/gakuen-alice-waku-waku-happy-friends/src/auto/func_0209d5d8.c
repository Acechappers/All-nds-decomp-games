#include "m2c.h"

M2C_UNK func_0209d9b8(s32, s32);                    /* extern */
M2C_UNK func_0209da58(s32, s32);                    /* extern */
s32 func_0209e4c0(s32);                             /* extern */
s32 func_0209e4fc(s32);                             /* extern */
s32 func_020a5134(s32);                             /* extern */

s32 func_0209d5d8(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r5_2;

    temp_r4 = func_020a5134(M2C_FIELD(arg0, s32 *, 0xC));
    temp_r5 = M2C_FIELD(arg0, s32 *, 4);
    func_0209d9b8(temp_r5, func_0209e4c0(M2C_FIELD(arg0, s32 *, 0xC)));
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 4);
    func_0209da58(temp_r5_2, func_0209e4fc(M2C_FIELD(arg0, s32 *, 0xC)));
    return temp_r4;
}
