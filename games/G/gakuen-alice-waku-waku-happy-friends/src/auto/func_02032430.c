#include "m2c.h"

M2C_UNK func_02032a4c();                            /* extern */

void func_02032430(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x90) = arg1;
    func_02032a4c();
}
