#include "m2c.h"

s32 func_02052af4();                                /* extern */
M2C_UNK func_02053bc4(s32, s32);                    /* extern */

void func_0202aa88(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x34);
    if (temp_r4 != 0) {
        func_02053bc4(func_02052af4(), temp_r4);
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
    }
    temp_r4_2 = M2C_FIELD(arg0, s32 *, 0xD0);
    if (temp_r4_2 != 0) {
        func_02053bc4(func_02052af4(), temp_r4_2);
        M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    }
    temp_r4_3 = M2C_FIELD(arg0, s32 *, 0xD4);
    if (temp_r4_3 == 0) {
        return;
    }
    func_02053bc4(func_02052af4(), temp_r4_3);
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
}
