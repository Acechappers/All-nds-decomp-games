/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern u8 data_020e1d1c;

s32 func_020a5bf8(s32 arg0) {
    s32 var_r0;

    if ((data_020e1d1c == 0) || ((u32) (u8) (data_020e1d1c + 0xFE) <= 1U)) {
        if (arg0 & 1) {
            var_r0 = 1;
        } else {
            var_r0 = 2;
        }
        return var_r0;
    }
    return 0;
}
