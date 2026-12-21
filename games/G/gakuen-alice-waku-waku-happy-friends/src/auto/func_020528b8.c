#include "m2c.h"

M2C_UNK func_0205d770(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_020528b8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0) != 1) {
        return;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 0x120) = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 0x16C) = 0x28000;
    func_0205d770(M2C_FIELD(arg0, void **, 0x18), 3, 0x24);
}
