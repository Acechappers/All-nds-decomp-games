#include "m2c.h"

M2C_UNK func_02062d8c(s32);                         /* extern */

void func_02069d70(void *arg0) {
    func_02062d8c(M2C_FIELD(arg0, s32 *, 0x2C));
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
}
