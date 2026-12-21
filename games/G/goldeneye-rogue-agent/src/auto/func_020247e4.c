/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

M2C_UNK func_02024848();                            /* extern */

void func_020247e4(void *arg0, void *arg1, s32 arg2) {
    void *temp_r0;
    void *temp_r0_2;

    if (M2C_FIELD(arg0, void **, 4) != NULL) {
        func_02024848(arg0);
    }
    M2C_FIELD(arg0, void **, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 8)   = arg2;
    temp_r0                     = M2C_FIELD(arg0, void **, 4);
    if (temp_r0 == NULL) {
        return;
    }
    temp_r0_2 = M2C_FIELD(temp_r0, void **, 8);
    if (temp_r0_2 == NULL) {
        M2C_FIELD(arg0, void **, 0)                        = NULL;
        M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 8) = arg0;
        return;
    }
    M2C_FIELD(arg0, void **, 0)                        = temp_r0_2;
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 8) = arg0;
}
