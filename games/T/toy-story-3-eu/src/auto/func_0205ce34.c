#include "m2c.h"

M2C_UNK func_0210c1dc(void *, M2C_UNK);             /* extern */
s32 func_0210e668(void *, M2C_UNK, M2C_UNK);        /* extern */

void func_0205ce34(void *arg0, M2C_UNK arg1) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x14);
    if (M2C_FIELD(M2C_FIELD(temp_r4, void **, 0xE4), s32 *, 0x1E0) != 0xE) {
        M2C_FIELD(temp_r4, s32 *, 0x2A0) = func_0210e668(arg0, 0, 0);
    }
    func_0210c1dc(arg0, arg1);
}
