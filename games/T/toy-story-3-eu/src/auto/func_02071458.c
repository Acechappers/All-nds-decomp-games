/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern M2C_UNK data_021b02b0;

s32 func_02071458(void *arg0) {
    s32 var_r0;
    s32 var_r1;
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x88);
    var_r0  = 0;
    if (temp_r2 == NULL) {
        return 0;
    }
    if (M2C_FIELD(&data_021b02b0, s32 *, 0xC) != 0) {
        if (temp_r2 != NULL) {
            var_r0 = M2C_FIELD(temp_r2, s32 *, 0x2DC);
        }
        return var_r0;
    }
    if (temp_r2 != NULL) {
        var_r0 = M2C_FIELD(temp_r2, s32 *, 0x2DC);
    }
    var_r1 = M2C_FIELD(temp_r2, s32 *, 0x2D8);
    if (var_r1 >= var_r0) {
        var_r1 = var_r0;
    }
    return var_r1;
}
