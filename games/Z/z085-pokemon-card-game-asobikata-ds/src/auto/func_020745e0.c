#include "m2c.h"

M2C_UNK func_0207194c();                            /* extern */
void *func_0207459c(void *, s32);                   /* extern */

void func_020745e0(void *arg0, void *arg1, s32 arg2) {
    void *temp_r0;
    void *temp_r0_2;

    if (M2C_FIELD(M2C_FIELD(arg1, void **, 0x1C), u8 *, 0x19) != 0) {
        func_0207194c();
    }
    if (arg2 < 0) {
        func_0207194c();
    }
    temp_r0 = M2C_FIELD(arg1, void **, 0x1C);
    if (arg2 >= (s32) (M2C_FIELD(temp_r0, u8 *, 0x18) + M2C_FIELD(temp_r0, u8 *, 0x20))) {
        func_0207194c();
    }
    temp_r0_2                 = func_0207459c(arg1, M2C_FIELD(M2C_FIELD(arg1, void **, 0x1C), s32 *, 0) + arg2);
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(temp_r0_2, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(temp_r0_2, s32 *, 4);
}
