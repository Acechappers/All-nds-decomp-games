/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02052660(s32, s32, M2C_UNK);               /* extern */

s32 func_0205d05c(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, u16 *, 8) == 0) {
        return -1;
    }
    return func_02052660(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4), arg1);
}
