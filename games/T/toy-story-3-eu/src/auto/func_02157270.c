/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern s32 data_021c12bc;

s32 func_02157270(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_021c12bc;
    data_021c12bc = arg0;
    return temp_r2;
}
