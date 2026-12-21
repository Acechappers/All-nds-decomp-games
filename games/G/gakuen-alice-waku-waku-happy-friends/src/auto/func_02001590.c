/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02001590(s32 arg0, s32 *arg1) {
    s32 temp_r3;

    if (arg0 >= 0) {
        *arg1 = arg0 & 0x7FFFF000;
        return arg0 & 0xFFF;
    }
    temp_r3 = 0 - arg0;
    *arg1   = 0 - (temp_r3 & 0x7FFFF000);
    return 0 - (temp_r3 & 0xFFF);
}
