#include "m2c.h"

s32 func_02063a8c();                                /* extern */
s32 func_02063c38();                                /* extern */
M2C_UNK func_020c758c(void *);                      /* extern */

void func_020c7510(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x14) = func_02063c38();
    M2C_FIELD(arg0, s32 *, 0x18) = func_02063a8c();
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 8)    = -1;
    M2C_FIELD(arg0, s32 *, 0x10) = -1;
    M2C_FIELD(arg0, s32 *, 0x80) = -1;
    func_020c758c(arg0);
}
