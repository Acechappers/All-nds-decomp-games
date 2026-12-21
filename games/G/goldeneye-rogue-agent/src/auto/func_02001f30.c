/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern s32 data_020bd360;
extern s32 data_020c3aa8;

s32 func_02001f30(s32 arg0) {
    s32 var_r0;

    if (data_020c3aa8 != 0) {
        return 0;
    }
    var_r0 = 1;
    if (data_020bd360 & (1 << (arg0 + 0xE))) {
        var_r0 = 0;
    }
    return var_r0;
}
