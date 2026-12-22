#include "m2c.h"

M2C_UNK func_02022454();                      /* extern */

void func_0202248c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 8) = 1;
    func_02022454(arg0 + 0xC);
}
