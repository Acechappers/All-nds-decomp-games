/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void **func_02024628();                             /* extern */

s32 func_02050cd0(s32 arg0, M2C_UNK arg1) {
    void **temp_r0;

    temp_r0 = func_02024628();
    if (temp_r0 == NULL) {
        return 0;
    }
    return M2C_FIELD(*temp_r0, s32(**)(void **, M2C_UNK), 0xC)(temp_r0, arg1);
}
