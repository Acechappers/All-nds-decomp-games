#include "m2c.h"

M2C_UNK CpuSet(s32 *, M2C_UNK *, s32);              /* extern */
s16 func_0212d1f4();                                /* extern */
extern M2C_UNK data_02191f6c;
extern M2C_UNK data_02191f70;

void func_02122334(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_02191f70, 0x05000001);
    M2C_FIELD(&data_02191f6c, s16 *, 6) = func_0212d1f4();
}
