#include "m2c.h"

M2C_UNK func_02027994(s32, M2C_UNK);                /* extern */
M2C_UNK func_02036154(M2C_UNK, M2C_UNK);            /* extern */

void func_0202a540(void *arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x44);
    func_02036154(arg1, 0);
    func_02027994(temp_r4, arg1);
}
