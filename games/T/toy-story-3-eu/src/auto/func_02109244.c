#include "m2c.h"

void func_02109244(void *arg0) {
    void *temp_r0;
    void *temp_r1;

    temp_r0 = M2C_FIELD(arg0, void **, 0x14);
    if (temp_r0 != NULL) {
        temp_r1 = M2C_FIELD(temp_r0, void **, 8);
        if (temp_r1 != NULL) {
            M2C_FIELD(temp_r1, s32 *, 8) = (s32) (M2C_FIELD(temp_r1, s32 *, 8) | 1);
        }
    }
}
