/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

extern M2C_UNK data_020da004;
extern M2C_UNK data_020da050;
extern M2C_UNK data_020da054;
extern M2C_UNK data_020da058;

void func_0206754c(s32 arg0, void *arg1, s32 arg2) {
    s32 temp_ip;

    temp_ip                                          = arg2 * 0x58;
    *((M2C_UNK *) ((s8 *) &data_020da050 + temp_ip)) = M2C_FIELD(arg1, s32 *, 0);
    *((M2C_UNK *) ((s8 *) &data_020da054 + temp_ip)) = M2C_FIELD(arg1, s32 *, 4);
    *((M2C_UNK *) ((s8 *) &data_020da058 + temp_ip)) = M2C_FIELD(arg1, s32 *, 8);
    *((M2C_UNK *) ((s8 *) &data_020da004 + temp_ip)) = *((M2C_UNK *) ((s8 *) &data_020da004 + temp_ip)) & ~4;
}
