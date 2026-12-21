#include "m2c.h"

M2C_UNK func_0203bf0c(void *, M2C_UNK);             /* extern */
M2C_UNK func_0203c1e0(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_0203bf48(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    M2C_FIELD(arg0, s8 *, 0x10) = 1;
    func_0203c1e0(arg0, arg2, arg3);
    func_0203bf0c(arg0, arg1);
}
