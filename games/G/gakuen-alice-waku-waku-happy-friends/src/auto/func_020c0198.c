#include "m2c.h"

M2C_UNK func_0205ded4(s32);                         /* extern */
s32 func_0205dfbc();                                /* extern */
s32 func_02062d74(M2C_UNK);                         /* extern */
extern M2C_UNK data_0214e0c0;
extern s32 data_0215d0ec;

M2C_UNK **func_020c0198(M2C_UNK **arg0) {
    s32 var_r0;

    *arg0 = &data_0214e0c0;
    if (data_0215d0ec == 0) {
        var_r0 = func_02062d74(0xCC);
        if (var_r0 != 0) {
            var_r0 = func_0205dfbc();
        }
        data_0215d0ec = var_r0;
    }
    func_0205ded4(data_0215d0ec);
    return arg0;
}
