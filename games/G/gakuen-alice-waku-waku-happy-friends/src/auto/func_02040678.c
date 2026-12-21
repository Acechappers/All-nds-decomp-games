#include "m2c.h"

M2C_UNK func_02062d98(s32);                         /* extern */

void func_02040678(void *arg0) {
    func_02062d98(M2C_FIELD(arg0, s32 *, 0x163C));
    M2C_FIELD(arg0, s32 *, 0x163C) = 0;
}
