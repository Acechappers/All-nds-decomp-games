/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_020b89f0(void *);                      /* extern */

s32 func_020b8a50(void *arg0, s32 arg1) {
    void *var_r4;

    var_r4 = M2C_FIELD(arg0, void **, 0x500C);
    if (var_r4 != NULL) {
    loop_1:
        if (M2C_FIELD(var_r4, u16 *, 0) != arg1) {
            var_r4 = M2C_FIELD(var_r4, void **, 4);
            if (var_r4 != NULL) {
                goto loop_1;
            }
        }
    }
    if (var_r4 == NULL) {
        return 0x41;
    }
    if (M2C_FIELD(arg0, void **, 0x5020) != NULL) {
        func_020b89f0(arg0);
    }
    M2C_FIELD(arg0, void **, 0x5020) = var_r4;
    M2C_FIELD(arg0, s32 *, 0x5014)   = 0;
    M2C_FIELD(arg0, s8 *, 0x5012)    = 1;
    M2C_FIELD(arg0, s8 *, 0x5013)    = 1;
    M2C_FIELD(arg0, s8 *, 0x5011)    = 0x40;
    M2C_FIELD(arg0, s32 *, 0x5018)   = 0;
    M2C_FIELD(arg0, s32 *, 0x501C)   = 0x1000;
    return 0;
}
