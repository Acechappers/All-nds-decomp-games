#include "m2c.h"

M2C_UNK func_020b9c70(s32, s32, s32);               /* extern */
s32 func_020bbda8(M2C_UNK, M2C_UNK, s32);           /* extern */

s32 func_020641b4(void *arg0) {
    s32 *temp_r4;
    s32 temp_r0;

    temp_r4  = M2C_FIELD(arg0, s32 **, 0xEC);
    temp_r0  = func_020bbda8(0, -1, M2C_FIELD(arg0, s32 *, 0xD8));
    *temp_r4 = temp_r0;
    func_020b9c70(M2C_FIELD(arg0, s32 *, 0xD4), temp_r0, M2C_FIELD(arg0, s32 *, 0xD8));
    return 1;
}
