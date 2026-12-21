#include "m2c.h"

M2C_UNK func_020379bc(void *);                      /* extern */
M2C_UNK func_02038d14(void *, s32, M2C_UNK, M2C_UNK); /* extern */

void func_02038a14(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x8C) = 0x180;
    func_02038d14(arg0, arg0 + 0x6C, 0, 0);
    func_020379bc(arg0);
}
