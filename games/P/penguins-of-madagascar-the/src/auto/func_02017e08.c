#include "m2c.h"

s32 *func_020630d0(M2C_UNK *, M2C_UNK *);           /* extern */
extern M2C_UNK data_02134e18;
extern M2C_UNK data_0217efb0;

void func_02017e08(s32 arg0) {
    s32 *temp_r0;

    temp_r0 = func_020630d0(&data_0217efb0, &data_02134e18);
    if (temp_r0 != NULL) {
        *temp_r0 = arg0;
    }
}
