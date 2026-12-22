#include "m2c.h"

s32 func_020138b0();                             /* extern */
M2C_UNK func_0203a920();           /* extern */
M2C_UNK func_0204b84c();    /* extern */
extern M2C_UNK data_02099c78;

void func_0203a9cc(M2C_UNK arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    s32 temp_r4;

    func_0203a920(arg0, arg2, arg3);
    func_0204b84c(arg2, arg3, &data_02099c78, (arg3 - func_020138b0(arg2)) - 1);
    temp_r4 = func_020138b0(arg2);
    func_0203a920(arg1, arg2 + temp_r4, 4 - func_020138b0(arg2));
}
