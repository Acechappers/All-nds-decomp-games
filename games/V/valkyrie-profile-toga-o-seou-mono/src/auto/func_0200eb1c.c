#include "m2c.h"

M2C_UNK CpuSet();              /* extern */
s16 func_02004b68();                                /* extern */
extern M2C_UNK data_020ac768;
extern M2C_UNK data_020ac76c;

void func_0200eb1c(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_020ac76c, 0x05000001);
    M2C_FIELD(&data_020ac768, s16 *, 6) = func_02004b68();
}
