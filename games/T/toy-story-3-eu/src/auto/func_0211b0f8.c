/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

s32 func_0211b0f8(void *arg0) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x78);
    if (temp_r0 != NULL) {
        return M2C_FIELD(temp_r0, s32 *, 0x70);
    }
    return 0;
}
