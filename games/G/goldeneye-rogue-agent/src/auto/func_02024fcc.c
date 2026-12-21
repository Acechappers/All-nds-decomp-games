/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern s32 data_020c2b80;
extern s32 data_020c2b84;

void func_02024fcc(s32 arg0) {
    if (arg0 < 0x11) {
        data_020c2b84 = -1;
        data_020c2b80 = arg0;
    }
}
