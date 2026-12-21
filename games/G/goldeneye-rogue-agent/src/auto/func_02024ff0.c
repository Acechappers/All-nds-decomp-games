/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern s32 data_020c2b74;
extern s32 data_020c2b88;

void func_02024ff0(s32 arg0) {
    if (arg0 < 0x11) {
        data_020c2b88 = -1;
        data_020c2b74 = arg0;
    }
}
