/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

s32 func_0202ded0(void *, M2C_UNK);                 /* extern */
s32 func_0202edc4(void *, M2C_UNK);                 /* extern */
s32 func_0203afdc(s32);                             /* extern */
s32 func_0203b39c(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
extern M2C_UNK data_020e2a78;

s32 func_0203b78c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;

    temp_r0   = func_0203b39c(arg0, arg2, arg1);
    temp_r0_2 = *((M2C_UNK *) ((s8 *) &data_020e2a78 + (temp_r0 << 5)));
    if (((M2C_FIELD(temp_r0_2, s32 *, 0x1C) == 2) && (func_0202edc4(temp_r0_2, arg1) != 0)) ||
        ((temp_r0_3 = *((M2C_UNK *) ((s8 *) &data_020e2a78 + (temp_r0 << 5))), (M2C_FIELD(temp_r0_3, s32 *, 0x1C) == 0x23)) &&
         (func_0202ded0(temp_r0_3, arg1) != 0))) {
        return func_0203afdc(temp_r0);
    }
    return 0;
}
