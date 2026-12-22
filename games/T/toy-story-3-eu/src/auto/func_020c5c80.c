/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern s32 data_0219eb60;
extern M2C_UNK data_021b1dac;

void func_020c5c80(s16 arg0) {
    M2C_FIELD(&data_021b1dac, s16 *, 2) = arg0;
    data_0219eb60                       = -1;
}
