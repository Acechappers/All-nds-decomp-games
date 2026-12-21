#include "m2c.h"

void **func_020f9a04();                             /* extern */
void **func_020f9d58();                             /* extern */

void func_020f8e38(void *arg0) {
    void **temp_r0;
    void **temp_r0_2;

    temp_r0                      = func_020f9d58();
    M2C_FIELD(arg0, void ***, 4) = temp_r0;
    M2C_FIELD(*temp_r0, M2C_UNK(**)(), 8)(temp_r0);
    temp_r0_2                    = func_020f9a04();
    M2C_FIELD(arg0, void ***, 8) = temp_r0_2;
    M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 8)(temp_r0_2);
}
