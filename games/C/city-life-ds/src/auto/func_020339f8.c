#include "m2c.h"

M2C_UNK func_0200adbc(M2C_UNK, s32, s32);           /* extern */
s32 func_0202d254(s32);                             /* extern */

void func_020339f8(void *arg0, M2C_UNK arg1) {
    func_0200adbc(arg1, arg0 + 4, 4);
    M2C_FIELD(arg0, s32 *, 0) = func_0202d254(M2C_FIELD(arg0, s32 *, 4) * 0xC);
    func_0200adbc(arg1, M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4) * 0xC);
}
