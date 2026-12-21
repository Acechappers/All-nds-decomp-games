#include "m2c.h"

M2C_UNK CpuSet(s32 *, M2C_UNK *, s32);              /* extern */
s16 func_02005730();                                 /* extern */
extern M2C_UNK data_020e65c8;
extern M2C_UNK data_020e65cc;

void func_0200e2c4(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_020e65cc, 0x05000001);
    M2C_FIELD(&data_020e65c8, s16 *, 6) = func_02005730();
}
