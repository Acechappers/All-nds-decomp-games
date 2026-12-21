#include "m2c.h"

M2C_UNK func_020c3454(s32);                         /* extern */
M2C_UNK func_020c3460(s32);                         /* extern */

void func_0209ad94(void *arg0) {
    func_020c3454(M2C_FIELD(arg0, s32 *, 0x214));
    func_020c3460(M2C_FIELD(arg0, s32 *, 0x214));
    if (M2C_FIELD(arg0, s32 *, 0x20C) != 0) {
        M2C_FIELD(arg0, s32 *, 0x208) = 0;
        M2C_FIELD(arg0, s32 *, 0x20C) = 0;
    }
}
