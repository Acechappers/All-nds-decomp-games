#include "m2c.h"

M2C_UNK CpuSet(s32 *, M2C_UNK *, s32);              /* extern */
s16 func_02087c8c();                                 /* extern */
extern M2C_UNK data_02181e1c;
extern M2C_UNK data_02181e20;

void func_0208d524(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_02181e20, 0x05000001);
    M2C_FIELD(&data_02181e1c, s16 *, 6) = func_02087c8c();
}
