/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern s32 data_020bd364;
extern s32 data_020c3aa8;

s32 func_02001f6c(s32 arg0) {
    s32 var_r2;

    if (data_020c3aa8 != 0) {
        var_r2 = 0;
    } else {
        var_r2 = 1;
        if (data_020bd364 & (1 << arg0)) {
            var_r2 = 0;
        }
    }
    return var_r2;
}
