#include "m2c.h"

s32 func_02026154(s32, M2C_UNK, s32 *);             /* extern */
s32 func_0202efdc();                                /* extern */
s32 func_02035f08(M2C_UNK);                         /* extern */
s32 func_02035f20(M2C_UNK, s32);                    /* extern */
extern M2C_UNK data_020e130c;

s32 func_02035fc4(M2C_UNK arg0, s32 *arg1) {
    s32 temp_r0;
    s32 temp_r4;

    if (func_0202efdc() == 0) {
        temp_r4 = *arg1;
        if (temp_r4 >= func_02035f08(arg0)) {
            return 0;
        }
        temp_r0 = func_02035f20(arg0, temp_r4);
        *arg1 += 1;
        return temp_r0;
    }
    return func_02026154(M2C_FIELD(&data_020e130c, s32 *, 0x5D0), arg0, arg1);
}
