#include "m2c.h"

s32 func_02071eec();                                /* extern */
M2C_UNK func_020720e8(s32, M2C_UNK, M2C_UNK);       /* extern */

s32 func_0208ef70(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;

    temp_r0 = func_02071eec();
    func_020720e8(temp_r0, arg2, arg1);
    return temp_r0;
}
