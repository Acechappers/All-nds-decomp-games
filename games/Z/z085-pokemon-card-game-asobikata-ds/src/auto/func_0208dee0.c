#include "m2c.h"

s32 func_0208dee0(void *arg0, void *arg1) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r2;

    if (M2C_FIELD(M2C_FIELD(arg1, void **, 0), u16 *, 8) == 0x96) {
        var_r2 = 1;
        if (M2C_FIELD(arg0, s32 *, 4) == 0) {
            var_r2 = 0;
        }
        if (M2C_FIELD(arg1, s32 *, 4) != 0) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = 0;
        }
        if (var_r2 == var_r0_2) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
