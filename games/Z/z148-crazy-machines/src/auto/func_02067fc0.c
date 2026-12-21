#include "m2c.h"

M2C_UNK func_0205a064(s32);                         /* extern */
M2C_UNK func_020c7658(s32, s32, M2C_UNK);           /* extern */
s32 func_020c7704(s32);                             /* extern */
s32 func_020c9d2c(M2C_UNK);                         /* extern */

void func_02067fc0(void *arg0, M2C_UNK arg1) {
    s32 temp_r4;

    if (func_020c9d2c(arg1) != 1) {
        return;
    }
    func_0205a064(M2C_FIELD(arg0, s32 *, 0x10));
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x10);
    func_020c7658(temp_r4, func_020c7704(temp_r4), 1);
}
