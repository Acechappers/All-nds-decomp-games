/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern s32 data_020deefc;

void func_020947e0(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        data_020deefc = 0xA;
        return;
    }
    data_020deefc = 0;
}
