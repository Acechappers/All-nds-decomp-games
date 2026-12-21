#include "m2c.h"

M2C_UNK func_02074654(void *, s16, M2C_UNK);        /* extern */

void func_020753d4(void *arg0, M2C_UNK arg1) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x28);
    func_02074654(arg0, M2C_FIELD(temp_r4, s16 *, 8), arg1);
    M2C_FIELD(temp_r4, s8 *, 0xC) = 1;
}
