/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern s32 (*data_020ba93c)(s32, s32, M2C_UNK);

s32 func_020b04cc(void *arg0) {
    *M2C_FIELD(arg0, s32 **, 0x10) = data_020ba93c(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, u16 *, 0x14) & 0x8000, 0);
    if (*M2C_FIELD(arg0, s32 **, 0x10) != 0) {
        return 1;
    }
    return 0;
}
