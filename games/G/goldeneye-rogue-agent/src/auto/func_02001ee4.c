/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern s32 data_020bd364;
extern s32 data_020c3aa8;

s32 func_02001ee4(s32 arg0) {
    s32 var_r3;

    if (data_020c3aa8 != 0) {
        var_r3 = 0;
    } else {
        var_r3 = 1;
        if (((u32) (data_020bd364 & 0x3FE000) >> 0xD) & (1 << arg0)) {
            var_r3 = 0;
        }
    }
    return var_r3;
}
