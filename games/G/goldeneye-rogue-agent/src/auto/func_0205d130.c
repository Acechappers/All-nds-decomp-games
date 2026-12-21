/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02052804(s32, s32, M2C_UNK);               /* extern */

s32 func_0205d130(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, u16 *, 8) == 0) {
        return 0;
    }
    return func_02052804(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4), arg1);
}
