#include "m2c.h"

s32 func_0202d1e8(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_0203cec0(M2C_UNK);                     /* extern */
M2C_UNK func_0203cefc(M2C_UNK);                     /* extern */

void func_02045ed0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x30) = func_0202d1e8(0x4000, 0x20);
    M2C_FIELD(arg0, s32 *, 0x34) = func_0202d1e8(0x200, 0x20);
    func_0203cec0(1);
    func_0203cefc(0);
}
