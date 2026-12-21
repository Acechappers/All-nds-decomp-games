#include "m2c.h"

s32 func_02052af4();                                /* extern */
M2C_UNK func_02053bc4(s32, s32);                    /* extern */
M2C_UNK func_0205e714(void *, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK func_0205e7e8(void *, s32);                 /* extern */
extern M2C_UNK data_020dc680;

void func_0205d8a8(void *arg0) {
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;

    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x50) + 1;
    M2C_FIELD(arg0, s32 *, 0x50) = temp_r0;
    if (temp_r0 <= 2) {
        return;
    }
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x78);
    if (temp_r5 != 0) {
        func_02053bc4(func_02052af4(), temp_r5);
        M2C_FIELD(arg0, s32 *, 0x78) = 0;
    }
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 0x64);
    if (temp_r5_2 != 0) {
        func_02053bc4(func_02052af4(), temp_r5_2);
        M2C_FIELD(arg0, s32 *, 0x64) = 0;
    }
    temp_r5_3 = M2C_FIELD(arg0, s32 *, 0x70);
    if (temp_r5_3 != 0) {
        func_02053bc4(func_02052af4(), temp_r5_3);
        M2C_FIELD(arg0, s32 *, 0x70) = 0;
    }
    func_0205e714(arg0, 3, 0, &data_020dc680, 0);
    func_0205e7e8(arg0, M2C_FIELD(arg0, s32 *, 0x6C));
    M2C_FIELD(arg0, s32 *, 0x48) = 0x17;
}
