#include "m2c.h"

M2C_UNK func_0203851c();                         /* extern */

void func_0203b02c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    func_0203851c(M2C_FIELD(arg0, s32 *, 4));
}
