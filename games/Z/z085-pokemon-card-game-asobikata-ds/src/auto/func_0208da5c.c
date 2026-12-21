#include "m2c.h"

s32 func_02071eec();                                /* extern */
M2C_UNK func_02088ee4(s32, M2C_UNK);                /* extern */

s32 func_0208da5c(s32 arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_02071eec();
    func_02088ee4(temp_r0, arg1);
    return temp_r0;
}
