/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void *func_0202a890();                              /* extern */

void func_020b2fcc(void) {
    void *temp_r0;

    temp_r0 = func_0202a890();
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 0x20) = 5;
        M2C_FIELD(temp_r0, s32 *, 0x24) = 0;
    }
}
