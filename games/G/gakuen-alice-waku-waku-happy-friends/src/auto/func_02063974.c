#include "m2c.h"

M2C_UNK func_02055c2c(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_0205b8b4();                            /* extern */
M2C_UNK func_0205b908(s32, M2C_UNK);                /* extern */
M2C_UNK func_0205b988();                            /* extern */
M2C_UNK func_0205b9bc(M2C_UNK, M2C_UNK);            /* extern */
s32 func_0205dfbc();                                /* extern */
s32 func_02062d74(M2C_UNK);                         /* extern */
M2C_UNK func_02062e78();                            /* extern */
M2C_UNK func_02062eb8(M2C_UNK);                     /* extern */
M2C_UNK func_02063c38();                            /* extern */
M2C_UNK func_02063c78();                            /* extern */
M2C_UNK func_0206411c(M2C_UNK);                     /* extern */
extern s32 data_0215d0ec;
extern s32 data_0215e248;

void func_02063974(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    s32 temp_r4;
    s32 var_r0;

    func_02062e78();
    func_02062eb8(arg3);
    func_0206411c(arg2);
    func_0205b988();
    func_0205b9bc(arg0, arg1);
    func_02063c38();
    func_02063c78();
    if (data_0215d0ec == 0) {
        var_r0 = func_02062d74(0xCC);
        if (var_r0 != 0) {
            var_r0 = func_0205dfbc();
        }
        data_0215d0ec = var_r0;
    }
    temp_r4 = data_0215d0ec;
    func_0205b8b4();
    func_0205b908(temp_r4, 0);
    func_02055c2c(data_0215e248, arg4, 0);
}
