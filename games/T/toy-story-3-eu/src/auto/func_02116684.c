/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

void func_02116684(s32 arg0, s32 arg1) {
    void *temp_r1;

    temp_r1 = M2C_FIELD((arg0 + (arg1 * 4)), void **, 0x104);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 0x74) = 0;
    }
}
