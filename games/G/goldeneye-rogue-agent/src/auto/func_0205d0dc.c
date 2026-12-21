/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s8 *func_02052770(s32, s32, M2C_UNK);               /* extern */

s8 *func_0205d0dc(void *arg0, M2C_UNK arg1) {
    s8 *temp_r0;

    if (M2C_FIELD(arg0, u16 *, 8) != 0) {
        temp_r0 = func_02052770(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4), arg1);
        if ((temp_r0 != NULL) && (*temp_r0 != 0)) {
            return temp_r0;
        }
    }
    return NULL;
}
