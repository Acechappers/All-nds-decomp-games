/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

extern M2C_UNK data_020e230c;
extern M2C_UNK data_020e2625;

void func_02038d20(u32 arg0) {
    if (arg0 >= 4U) {
        return;
    }
    if (((u8 *) &data_020e2625)[arg0] != 0) {
        return;
    }
    ((u8 *) &data_020e2625)[arg0]          = 1;
    M2C_FIELD(&data_020e230c, s8 *, 0x151) = 1;
}
