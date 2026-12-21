#include "m2c.h"

M2C_UNK func_02051dec();                            /* extern */
s32 func_020cd4d4(M2C_UNK);                         /* extern */

void func_0205072c(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *temp_r4;

    func_02051dec();
    if (M2C_FIELD(arg0, u8 *, 0x44) == 0) {
        return;
    }
    temp_r4                         = M2C_FIELD(arg0, void **, 0x2C);
    M2C_FIELD(temp_r4, s32 *, 0x68) = func_020cd4d4(arg1);
    M2C_FIELD(temp_r4, s32 *, 0x6C) = func_020cd4d4(arg2);
    M2C_FIELD(temp_r4, s8 *, 0x87)  = 0;
}
