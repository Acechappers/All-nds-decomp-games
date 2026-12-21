#include "m2c.h"

void *func_02029ed8();                              /* extern */
M2C_UNK func_0202a1f4(void *, M2C_UNK, M2C_UNK);    /* extern */
s32 func_02038250(M2C_UNK);                         /* extern */

void func_02029fac(void *arg0) {
    void *temp_r5;

    temp_r5 = func_02029ed8();
    if ((func_02038250(0xB) != 0) && (M2C_FIELD(arg0, u8 *, 2) != 0)) {
        M2C_FIELD(temp_r5, u8 *, 1) = 1U;
        M2C_FIELD(arg0, u8 *, 2)    = 0U;
        M2C_FIELD(arg0, u8 *, 0)    = (u8) (M2C_FIELD(arg0, u8 *, 0) | 2);
        return;
    }
    if (func_02038250(0xB) != 0) {
        return;
    }
    if (M2C_FIELD(temp_r5, u8 *, 1) == 0) {
        return;
    }
    M2C_FIELD(temp_r5, u8 *, 1) = 0U;
    func_0202a1f4(arg0, -1, -1);
}
