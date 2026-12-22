/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

void func_02049aa8(void **arg0) {
    void *temp_r2;

    temp_r2 = *arg0;
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, s32 *, 0x154) = 0;
        *arg0                            = NULL;
    }
}
