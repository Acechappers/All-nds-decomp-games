/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_0203e1d8(void *);                      /* extern */
M2C_UNK func_0207043c(void *, M2C_UNK);             /* extern */
M2C_UNK func_02070680(void *, M2C_UNK);             /* extern */
M2C_UNK func_02070a14(void *, M2C_UNK);             /* extern */
M2C_UNK func_02070b00(void *, M2C_UNK, s32);        /* extern */
M2C_UNK func_02070c94(void *, M2C_UNK);             /* extern */
s32 func_020966cc(M2C_UNK *, s8);                   /* extern */
extern M2C_UNK data_0213f114;

s32 func_020730dc(void *arg0, s32 arg1) {
    s32 temp_r5;
    s32 var_r6;
    u32 temp_r2;

    if ((u32) (arg1 + 0xFFFFFC15) <= 3U) {
        var_r6 = 1;
    } else {
        var_r6 = 0;
    }
    if (var_r6 != 0) {
        temp_r2 = arg1 + 0xFFFFFC15;
        if (temp_r2 <= 2U) {
            M2C_FIELD(arg0, s8 *, 8) = (s8) temp_r2;
            temp_r5                  = func_020966cc(&data_0213f114, M2C_FIELD(arg0, s8 *, 8));
            func_0207043c(arg0, 0);
            func_02070680(arg0, 0);
            func_02070b00(arg0, 1, temp_r5);
            func_02070a14(arg0, 0);
            func_02070c94(arg0, 0);
        } else if (arg1 == 0x3EE) {
            func_0203e1d8(arg0);
        }
    }
    return var_r6;
}
