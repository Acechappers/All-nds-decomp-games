#include "m2c.h"

M2C_UNK func_02038b08(M2C_UNK, s32, s32);           /* extern */

void func_020f23dc(M2C_UNK arg0, void **arg1) {
    void *temp_r2;

    temp_r2 = *arg1;
    func_02038b08(arg0, M2C_FIELD(temp_r2, s32 *, 0x10), M2C_FIELD(temp_r2, s32 *, 0x14));
}
