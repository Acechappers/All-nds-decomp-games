/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

void func_020715e4(void *arg0, s8 arg1) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x88);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s8 *, 0x19) = arg1;
    }
}
