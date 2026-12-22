#include "m2c.h"

M2C_UNK func_02057184();                            /* extern */

void func_0205519c(void *arg0) {
    void *temp_r1;

    func_02057184();
    temp_r1                          = M2C_FIELD(arg0, void **, 0x14);
    M2C_FIELD(temp_r1, s32 *, 0x2B0) = (s32) (M2C_FIELD(temp_r1, s32 *, 0x2B0) | 0x800);
}
