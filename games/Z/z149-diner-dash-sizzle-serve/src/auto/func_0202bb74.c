#include "m2c.h"

M2C_UNK func_0202af64(M2C_UNK, void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0202d620(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_0202d68c(M2C_UNK);                     /* extern */

void func_0202bb74(M2C_UNK arg0, void *arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg1, s32 *, 8);
    if (temp_r2 == 0) {
        func_0202d620(arg0, 1);
        return;
    }
    if (temp_r2 < 0x258) {
        return;
    }
    func_0202af64(arg0, arg1, 0xF, 0);
    func_0202d68c(arg0);
}
