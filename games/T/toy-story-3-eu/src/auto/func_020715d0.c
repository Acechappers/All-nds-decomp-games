/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

s8 func_020715d0(void *arg0) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x88);
    if (temp_r0 != NULL) {
        return M2C_FIELD(temp_r0, s8 *, 0x19);
    }
    return -1;
}
