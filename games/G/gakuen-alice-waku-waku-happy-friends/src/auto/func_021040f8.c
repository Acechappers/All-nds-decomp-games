#include "m2c.h"

M2C_UNK func_021041d0(void *, M2C_UNK);             /* extern */

void func_021040f8(void *arg0, void *arg1) {
    void **var_r0;
    void *temp_r0;

    func_021041d0(arg0, 2);
    temp_r0 = M2C_FIELD(arg1, void **, 4);
    if (temp_r0 != NULL) {
        var_r0 = M2C_FIELD(temp_r0, void ***, 8);
    } else {
        var_r0 = NULL;
    }
    if (M2C_FIELD(*var_r0, s32(**)(), 0x30)(var_r0) != 1) {
        return;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 *, 0x18) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0x18) = 0;
}
