#include "m2c.h"

M2C_UNK func_0205a064(s32);                         /* extern */
M2C_UNK func_020c7658(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 func_020c9d2c(M2C_UNK);                         /* extern */

void func_02083fe4(void *arg0, M2C_UNK arg1) {
    if (func_020c9d2c(arg1) != 1) {
        return;
    }
    func_0205a064(M2C_FIELD(arg0, s32 *, 0x10));
    func_020c7658(M2C_FIELD(arg0, s32 *, 0x10), 0xA, 1);
}
