#include "m2c.h"

M2C_UNK func_020074d0();                            /* extern */
s32 func_0202a0f0(M2C_UNK *, void *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK data_021a4344;
extern M2C_UNK data_021a44c0;

s32 func_0202ade0(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (func_0202a0f0(&data_021a44c0, arg0, arg1, arg2) < 0) {
        if (M2C_FIELD(&data_021a4344, s32 *, 0x14) == 0) {
            func_020074d0();
        }
        M2C_FIELD(arg0, s32 *, 0) = 0;
        M2C_FIELD(arg0, s32 *, 4) = 0;
        return -1;
    }
    return 0;
}
