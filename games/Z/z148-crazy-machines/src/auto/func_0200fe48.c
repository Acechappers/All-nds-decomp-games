#include "m2c.h"

M2C_UNK CpuSet(s32 *, M2C_UNK *, s32);              /* extern */
s16 func_02003660();                                /* extern */
extern M2C_UNK data_02108f40;
extern M2C_UNK data_02108f44;

void func_0200fe48(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_02108f44, 0x05000001);
    M2C_FIELD(&data_02108f40, s16 *, 6) = func_02003660();
}
