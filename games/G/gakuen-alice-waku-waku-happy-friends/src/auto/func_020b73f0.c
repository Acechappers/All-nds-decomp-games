#include "m2c.h"

void func_020b73f0(void *arg0) {
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0x414);
    if ((temp_r3 == -1) || ((s32) M2C_FIELD(arg0, s32 *, 0x404) >= 0x225)) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), s32 *, 0x18) = 0;
        return;
    }
    if (temp_r3 >= 5) {
        M2C_FIELD(arg0, s32 *, 0x414) = 5;
    }
    M2C_FIELD(arg0, s32 *, 0x414)                          = (s32) (5 - M2C_FIELD(arg0, s32 *, 0x414));
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), s32 *, 0x18) = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), s16 *, 0x14) = (s16) M2C_FIELD(arg0, s32 *, 0x414);
}
