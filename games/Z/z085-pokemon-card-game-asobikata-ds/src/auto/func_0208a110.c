/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern s32 data_020ddc50;
extern M2C_UNK data_020ddc84;

void func_0208a110(void *arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 == 0) {
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(&data_020ddc84, s32 *, 0);
        var_r1                    = M2C_FIELD(&data_020ddc84, s32 *, 4);
    } else {
        M2C_FIELD(arg0, s32 *, 0) = (s32) data_020ddc50;
    }
    M2C_FIELD(arg0, s32 *, 4) = var_r1;
}
