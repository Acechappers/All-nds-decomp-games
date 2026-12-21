#include "m2c.h"

M2C_UNK func_0201bfc8();                            /* extern */

void func_0201f664(void *arg0, s32 arg1, s32 arg2) {
    void *temp_r1;

    func_0201bfc8();
    if (M2C_FIELD(arg0, s32 *, 0x448) == 0) {
        return;
    }
    if (arg2 != 0) {
        return;
    }
    temp_r1 = M2C_FIELD(((arg1 * 0x1C) + M2C_FIELD(arg0, s32 *, 0x10)), void **, 0xC);
    if (temp_r1 != NULL) {
        M2C_FIELD(M2C_FIELD(temp_r1, void **, 0x24), s32 *, 0xC) = -1;
    }
}
