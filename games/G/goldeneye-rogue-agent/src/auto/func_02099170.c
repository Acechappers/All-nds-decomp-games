/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern M2C_UNK data_020e1160;
extern M2C_UNK data_020e1170;

s32 func_02099170(s32 arg0) {
    if (M2C_FIELD(&data_020e1160, u16 *, 2) & (1 << arg0)) {
        return ((arg0 - 1) * 0x1E) + (s32) &data_020e1170;
    }
    return 0;
}
