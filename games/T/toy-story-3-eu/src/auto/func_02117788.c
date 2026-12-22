/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

s32 func_02117788(void *arg0) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x7C);
    if (temp_r0 != NULL) {
        return M2C_FIELD(temp_r0, s32 *, 0x10);
    }
    return 0;
}
