#include "m2c.h"

s32 func_02063a8c();                                /* extern */
s32 func_02063c38();                                /* extern */
M2C_UNK func_020a1458(void *);                      /* extern */

void func_020a13d4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xA0) = func_02063c38();
    M2C_FIELD(arg0, s32 *, 0xA4) = func_02063a8c();
    func_020a1458(arg0);
}
