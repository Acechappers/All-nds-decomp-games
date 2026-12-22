/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

s32 func_0203091c(void *arg0) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), void **, 0xA4);
    if (temp_r0 != NULL) {
        return M2C_FIELD(temp_r0, s32 *, 8);
    }
    return 0;
}
