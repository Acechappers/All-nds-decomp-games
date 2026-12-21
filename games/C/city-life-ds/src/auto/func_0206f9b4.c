#include "m2c.h"

s32 func_0206c044(s32);                             /* extern */
s32 func_020981c4(M2C_UNK *, s32);                  /* extern */
extern M2C_UNK data_0213f204;

s32 func_0206f9b4(void *arg0, s32 arg1) {
    s32 var_r0;

    if (arg1 < 3) {
        if (M2C_FIELD(arg0, u8 *, 0x105) != 0) {
            return 1;
        }
        if (func_020981c4(&data_0213f204, func_0206c044(arg1)) == 1) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
