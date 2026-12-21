/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020ada44(M2C_UNK, M2C_UNK);            /* extern */
extern void *data_020bc2f4;
extern s32 data_020dd6c8;

s32 func_0208173c(s32 arg0, s32 arg1) {
    if (arg1 == 0x59) {
        func_020ada44(7, 3);
        M2C_FIELD(data_020bc2f4, s32 *, 4)    = 3;
        M2C_FIELD(data_020bc2f4, s32 *, 8)    = 4;
        M2C_FIELD(data_020bc2f4, s32 *, 0x10) = 0xF;
        data_020dd6c8                         = 0xF0039EC1;
    }
    return 0;
}
