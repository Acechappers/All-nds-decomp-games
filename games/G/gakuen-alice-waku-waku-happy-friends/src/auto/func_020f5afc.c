#include "m2c.h"

s32 func_02063a8c();                                /* extern */
s32 func_02063c38();                                /* extern */
M2C_UNK func_020f5b60(void *);                      /* extern */

void func_020f5afc(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x10) = func_02063c38();
    M2C_FIELD(arg0, s32 *, 0x14) = func_02063a8c();
    func_020f5b60(arg0);
}
