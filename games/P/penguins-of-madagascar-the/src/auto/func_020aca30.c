#include "m2c.h"

M2C_UNK func_020ad01c();                            /* extern */

void func_020aca30(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0xA0) = arg1;
    func_020ad01c();
}
