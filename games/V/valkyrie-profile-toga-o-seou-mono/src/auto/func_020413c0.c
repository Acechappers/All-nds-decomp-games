#include "m2c.h"

M2C_UNK func_02010194();             /* extern */
s32 func_020138b0();                            /* extern */
extern s8 data_020b6ab4;

void func_020413c0(s8 *arg0) {
    s32 temp_r2;

    temp_r2 = func_020138b0(&data_020b6ab4);
    if (data_020b6ab4 == 0) {
        *arg0 = 0;
        return;
    }
    func_02010194(arg0, &data_020b6ab4, temp_r2 + 1);
}
