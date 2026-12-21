#include "m2c.h"

void **func_020c740c();                             /* extern */
void **func_020c74d0();                             /* extern */

void func_020c6a68(void *arg0) {
    void **temp_r0;
    void **temp_r0_2;

    temp_r0                      = func_020c74d0();
    M2C_FIELD(arg0, void ***, 4) = temp_r0;
    M2C_FIELD(*temp_r0, M2C_UNK(**)(), 8)(temp_r0);
    temp_r0_2                    = func_020c740c();
    M2C_FIELD(arg0, void ***, 8) = temp_r0_2;
    M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 8)(temp_r0_2);
}
