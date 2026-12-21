/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern M2C_UNK data_020bd374;
extern s32 data_020c3aa8;

s32 func_02001ea8(s32 arg0) {
    s32 var_r0;

    if (data_020c3aa8 != 0) {
        return 0;
    }
    var_r0 = 1;
    if (M2C_FIELD(&data_020bd374, s32 *, 8) & (1 << (arg0 + 7))) {
        var_r0 = 0;
    }
    return var_r0;
}
