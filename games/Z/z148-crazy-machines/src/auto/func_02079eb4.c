#include "m2c.h"

s32 func_0205a064(s32);                             /* extern */
M2C_UNK func_020adb84(s32, s8);                     /* extern */
M2C_UNK func_020c7658(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 func_020c9d2c(M2C_UNK);                         /* extern */

void func_02079eb4(void *arg0, M2C_UNK arg1) {
    if (func_020c9d2c(arg1) != 1) {
        return;
    }
    func_020adb84(func_0205a064(M2C_FIELD(arg0, s32 *, 0x10)), M2C_FIELD(arg0, s8 *, 0x28));
    func_020c7658(M2C_FIELD(arg0, s32 *, 0x10), 0xA, 1);
}
