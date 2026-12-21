#include "m2c.h"

void **func_020f5958();                             /* extern */
void **func_020f5abc();                             /* extern */

void func_020f5538(void *arg0, s32 arg1) {
    void **temp_r0;
    void **temp_r0_2;

    M2C_FIELD(arg0, s32 *, 0xC)  = arg1;
    temp_r0                      = func_020f5abc();
    M2C_FIELD(arg0, void ***, 4) = temp_r0;
    M2C_FIELD(*temp_r0, M2C_UNK(**)(), 8)(temp_r0);
    temp_r0_2                    = func_020f5958();
    M2C_FIELD(arg0, void ***, 8) = temp_r0_2;
    M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 8)(temp_r0_2);
}
