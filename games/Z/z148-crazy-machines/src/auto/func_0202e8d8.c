#include "m2c.h"

M2C_UNK func_0202efbc(void *, s32, s32);            /* extern */

void func_0202e8d8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x28) == 1) {
        return;
    }
    func_0202efbc(arg0, M2C_FIELD(arg0, s32 *, 0x78), M2C_FIELD(arg0, s32 *, 0x7C));
    M2C_FIELD(arg0, s32 *, 0x28) = 1;
}
