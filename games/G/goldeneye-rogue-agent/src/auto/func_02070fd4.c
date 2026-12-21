/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020ada44(M2C_UNK, M2C_UNK);            /* extern */
extern void *data_020bc2f4;
extern u16 data_020c2bec;

s32 func_02070fd4(s32 arg0, s32 arg1) {
    if ((arg1 == 0x54) || (data_020c2bec & 9)) {
        func_020ada44(7, 2);
        M2C_FIELD(data_020bc2f4, s32 *, 4)    = 3;
        M2C_FIELD(data_020bc2f4, s32 *, 8)    = 4;
        M2C_FIELD(data_020bc2f4, s32 *, 0x10) = 0xF;
    }
    return 0;
}
