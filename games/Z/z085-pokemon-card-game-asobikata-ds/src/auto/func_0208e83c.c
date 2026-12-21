#include "m2c.h"

s32 func_0207d280(s32, s32);                        /* extern */
extern s32 data_020ddc48;

s32 func_0208e83c(void *arg0, void *arg1) {
    s32 temp_r0;
    s32 temp_r2;

    if (M2C_FIELD(arg1, s32 *, 0) != data_020ddc48) {
        return 0;
    }
    temp_r2 = M2C_FIELD(arg0, s32 *, 4);
    temp_r0 = M2C_FIELD(arg1, s32 *, 4);
    if (temp_r2 == temp_r0) {
        return 1;
    }
    return func_0207d280(temp_r0, temp_r2);
}
