#include "m2c.h"

M2C_UNK func_020bfaf0(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_020c64dc(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_020ec164(s32);                             /* extern */
s32 func_020ffe40(s32, M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK data_0215dc98;
extern M2C_UNK data_0216266c;
extern s32 data_02188250;

void func_020b08a4(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 temp_r0;
    s32 var_r0;

    var_r0 = func_020ec164(data_02188250);
    if (var_r0 != 0) {
        var_r0 = func_020ffe40(var_r0, &data_0215dc98, &data_0216266c, -1);
    }
    if (var_r0 != 0) {
        func_020c64dc(var_r0, arg1, arg2, arg3);
        return;
    }
    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 0xF0);
    if (temp_r0 == 0) {
        return;
    }
    func_020bfaf0(temp_r0, arg1, arg2, arg3);
}
