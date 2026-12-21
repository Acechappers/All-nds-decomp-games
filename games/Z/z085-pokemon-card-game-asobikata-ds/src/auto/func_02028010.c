#include "m2c.h"

s32 func_0203b584();                                /* extern */
M2C_UNK func_0203b724(s32, M2C_UNK *, M2C_UNK);     /* extern */
M2C_UNK *func_0206b300(s32);                        /* extern */
extern M2C_UNK data_020d93d4;

void func_02028010(s32 arg0, s32 arg1, M2C_UNK arg2) {
    M2C_UNK *temp_r4;

    if (arg1 != 0) {
        temp_r4 = func_0206b300(arg1);
        func_0203b724(func_0203b584(), temp_r4, arg2);
        return;
    }
    func_0203b724(func_0203b584(), &data_020d93d4, arg2);
}
