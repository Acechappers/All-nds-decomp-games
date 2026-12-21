#include "m2c.h"

s32 func_020af91c(u8);                              /* extern */
M2C_UNK func_020ce5ac(void *);                      /* extern */

void func_020ce27c(void *arg0) {
    s32 temp_r0;

    temp_r0 = func_020af91c(M2C_FIELD(arg0, u8 *, 0x5C));
    if (temp_r0 > 0) {
        M2C_FIELD(arg0, s32 *, 0x30) = 2;
        return;
    }
    if (temp_r0 >= 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x50) = 2;
    func_020ce5ac(arg0);
    M2C_FIELD(arg0, s32 *, 0x30) = 4;
}
