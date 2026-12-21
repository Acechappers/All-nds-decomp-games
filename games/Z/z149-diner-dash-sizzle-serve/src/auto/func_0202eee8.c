#include "m2c.h"

M2C_UNK func_02025f48(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0202e678(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
void *func_0202e68c();                              /* extern */
s8 func_02033018(M2C_UNK);                          /* extern */
s32 func_02033044();                                /* extern */

void func_0202eee8(M2C_UNK arg0, M2C_UNK arg1) {
    void *temp_r4;

    temp_r4                       = func_0202e68c(arg0);
    M2C_FIELD(temp_r4, s8 *, 0xC) = func_02033018(arg1);
    func_0202e678(temp_r4 + 0x1E, 0, 0, 0x1E);
    if (M2C_FIELD(temp_r4, u8 *, 4) == 0xFF) {
        return;
    }
    func_02025f48(func_02033044(), arg0, arg1);
}
