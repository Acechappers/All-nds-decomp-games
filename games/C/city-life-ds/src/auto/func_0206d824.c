#include "m2c.h"

s32 func_020508c8(M2C_UNK *, u8, u8);               /* extern */
s32 func_020508e8(M2C_UNK *, u8, u8);               /* extern */
s32 func_02050908(M2C_UNK *, u8, u8);               /* extern */
extern M2C_UNK data_0213e818;
extern M2C_UNK data_0213e830;

void func_0206d824(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
    s32 var_r0;
    u8 temp_r4;
    u8 temp_r5;

    temp_r4 = M2C_FIELD(arg0, u8 *, 0);
    temp_r5 = M2C_FIELD(arg0, u8 *, 1);
    if (((s32) temp_r4 >= 0) && ((u32) temp_r4 < (u32) M2C_FIELD(&data_0213e818, u32 *, 0)) && ((s32) temp_r5 >= 0) &&
        ((u32) temp_r5 < (u32) M2C_FIELD(&data_0213e818, u32 *, 4))) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        return;
    }
    *arg1 = func_02050908(&data_0213e830, temp_r4, temp_r5);
    *arg3 = func_020508c8(&data_0213e830, temp_r4, temp_r5);
    *arg2 = func_020508e8(&data_0213e830, temp_r4, temp_r5);
}
