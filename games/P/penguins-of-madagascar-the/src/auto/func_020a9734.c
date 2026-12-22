/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

void func_020a9734(u16 *arg0, void *arg1) {
    u16 var_r1;
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg1, void **, 0xEC);
    if (temp_r1 != NULL) {
        var_r1 = M2C_FIELD(temp_r1, u16 *, 0x24);
    } else {
        var_r1 = 0;
    }
    *arg0 = var_r1;
}
