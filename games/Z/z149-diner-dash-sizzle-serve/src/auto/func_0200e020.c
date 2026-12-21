#include "m2c.h"

M2C_UNK func_0201a61c(M2C_UNK);                     /* extern */
void *func_0201f02c();                              /* extern */
M2C_UNK func_020206e0();                            /* extern */

void func_0200e020(s32 arg0, s32 arg1) {
    void *temp_r0;

    temp_r0 = func_0201f02c();
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 0x14) = arg1;
        M2C_FIELD(temp_r0, s16 *, 0x18) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x10) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x10) & ~2);
    }
    func_0201a61c(0);
    func_020206e0();
}
