#include "m2c.h"

s32 func_02063a8c();                                /* extern */
s32 func_02063c38();                                /* extern */
M2C_UNK func_02065918(void *);                      /* extern */

void func_0206585c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x20) = func_02063a8c();
    M2C_FIELD(arg0, s32 *, 0x24) = func_02063c38();
    func_02065918(arg0);
}
