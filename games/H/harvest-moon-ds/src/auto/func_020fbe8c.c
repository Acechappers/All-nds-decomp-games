/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
extern u8 data_0215e4b2[][2];
extern u8 data_0215e4b3[][2];
extern s32 data_021c8c5c;
s32 func_020fbe8c(s32 arg0, s32 *arg1, s32 *arg2) {
    u8 a  = data_0215e4b2[arg0][0];
    u8 b  = data_0215e4b3[arg0][0];
    *arg1 = a;
    *arg2 = b;
    return data_021c8c5c + 0x4E54 + (arg0 * 4);
}
