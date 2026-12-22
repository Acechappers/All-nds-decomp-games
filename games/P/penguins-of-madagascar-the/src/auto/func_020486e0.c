/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern s32 data_02186614;

s32 func_020486e0(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_02186614;
    data_02186614 = arg0;
    return temp_r2;
}
