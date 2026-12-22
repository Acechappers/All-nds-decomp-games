#include "m2c.h"

s32 func_02041df4();                             /* extern */
s32 func_02041e0c();                             /* extern */
extern s32 data_020b58c4;

void func_0203ebf0(void *arg0) {
    data_020b58c4 = func_02041df4(M2C_FIELD(arg0, s32 *, 0xC));
    if (func_02041e0c(M2C_FIELD(arg0, s32 *, 0xC)) != 2) {
        M2C_FIELD(arg0, s8 *, 1) = 5;
    }
}
