#include "m2c.h"

M2C_UNK CpuSet(s32 *, M2C_UNK *, s32);              /* extern */
s16 func_0201a440();                                /* extern */
extern M2C_UNK data_021ad560;
extern M2C_UNK data_021ad564;

void func_02022ad4(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_021ad564, 0x05000001);
    M2C_FIELD(&data_021ad560, s16 *, 6) = func_0201a440();
}
