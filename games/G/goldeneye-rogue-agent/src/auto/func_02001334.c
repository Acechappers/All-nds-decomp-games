/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern s32 data_020deddc;
extern s32 data_020dede8;
extern s32 data_020dedec;

void func_02001334(s32 *arg0, s32 *arg1, s32 *arg2, u32 *arg3) {
    *arg0 = data_020dede8;
    *arg1 = data_020dedec & 0xFFC01FFF;
    *arg2 = data_020deddc;
    *arg3 = (u32) (data_020dedec & 0x3FE000) >> 0xD;
}
