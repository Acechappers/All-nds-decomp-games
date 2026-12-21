/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void func_020713a8(s32 arg0, void *arg1, s32 arg2) {
    void **temp_r1;
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg1, void **, 0);
    if (temp_r3 == arg1) {
        M2C_FIELD((arg0 + (arg2 * 4)), s32 *, 0xC) = 0;
        return;
    }
    temp_r1                                      = M2C_FIELD(arg1, void ***, 4);
    M2C_FIELD(temp_r3, void ***, 4)              = temp_r1;
    *temp_r1                                     = temp_r3;
    M2C_FIELD((arg0 + (arg2 * 4)), void **, 0xC) = temp_r3;
}
