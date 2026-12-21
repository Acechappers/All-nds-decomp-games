#include "m2c.h"

M2C_UNK func_020baedc(void *);                      /* extern */
s32 func_020bcd3c();                                /* extern */
M2C_UNK func_020bcd50(s32);                         /* extern */

void func_020baea0(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_020bcd3c();
    if (M2C_FIELD(arg0, s32 *, 0x64) != 2) {
        do {
            func_020baedc(arg0 + 0x9C);
        } while (M2C_FIELD(arg0, s32 *, 0x64) != 2);
    }
    func_020bcd50(temp_r4);
}
