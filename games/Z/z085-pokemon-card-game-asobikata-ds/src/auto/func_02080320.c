/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0207f34c(s32, s32, s32 *, s32 *);          /* extern */
extern M2C_UNK data_020eed80;

void func_02080320(s32 *arg0) {
    s32 sp0;
    s32 *var_r0;
    void *temp_r4;

    temp_r4 = M2C_FIELD(&data_020eed80, void **, 4);
    if (func_0207f34c(M2C_FIELD(temp_r4, s32 *, 0xC), M2C_FIELD(temp_r4, s32 *, 8), arg0, &sp0) != 0) {
        var_r0 = M2C_FIELD(temp_r4, s32 *, 0x1C) + (sp0 * 4);
    } else {
        var_r0 = NULL;
    }
    if (var_r0 != NULL) {
        *arg0 = *var_r0;
    }
}
