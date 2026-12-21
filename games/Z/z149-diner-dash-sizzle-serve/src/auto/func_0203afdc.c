/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

extern M2C_UNK data_020e2a60;

void *func_0203afdc(s32 arg0) {
    if (arg0 == -1) {
        return NULL;
    }
    if (*((u8 *) ((s8 *) &data_020e2a60 + (arg0 << 5))) != 0) {
        return (M2C_UNK *) ((s8 *) &data_020e2a60 + (arg0 << 5));
    }
    return NULL;
}
