/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern s32 (*data_020ba948)(s32);

s32 func_020b0588(void *arg0) {
    s32 *temp_r2;
    s32 var_r0;
    s32 var_r4;

    temp_r2 = M2C_FIELD(arg0, s32 **, 0x10);
    var_r4  = 1;
    if (temp_r2 != NULL) {
        var_r0   = *temp_r2;
        *temp_r2 = 0;
    } else {
        var_r0 = M2C_FIELD(arg0, s32 *, 0x14);
    }
    if (data_020ba948(var_r0) != 0) {
        var_r4 = 0;
    }
    return var_r4;
}
