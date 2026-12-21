/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0205288c(s32, s32, M2C_UNK);               /* extern */

s32 func_0205d170(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, u16 *, 8) == 0) {
        return 0;
    }
    return func_0205288c(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4), arg1);
}
