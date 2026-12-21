/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern s32 data_020e1e38;
extern s32 data_020e1e3c;

s32 func_020ad9e0(s32 arg0) {
    if (arg0 & 3) {
        if ((data_020e1e3c != 0) || (data_020e1e38 != 0)) {
            return 1;
        }
        return 0;
    }
    if (arg0 & 1) {
        return data_020e1e3c;
    }
    if (arg0 & 2) {
        return data_020e1e38;
    }
    return 0;
}
