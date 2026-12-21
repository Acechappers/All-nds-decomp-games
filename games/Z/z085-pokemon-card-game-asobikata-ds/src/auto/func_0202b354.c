#include "m2c.h"

s32 func_02052af4();                                /* extern */
M2C_UNK func_02053bc4(s32, s32);                    /* extern */

void func_0202b354(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x34);
    if (temp_r4 != 0) {
        func_02053bc4(func_02052af4(), temp_r4);
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
    }
    temp_r4_2 = M2C_FIELD(arg0, s32 *, 0x38);
    if (temp_r4_2 == 0) {
        return;
    }
    func_02053bc4(func_02052af4(), temp_r4_2);
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
}
