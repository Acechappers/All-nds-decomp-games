/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_020ff380(void *arg0, void *arg1) {
    s32 *temp_r0_2;
    s32 var_r5;
    void **var_r0;
    void *temp_r0;

    var_r5 = 0;
    do {
        temp_r0 = M2C_FIELD(arg1, void **, 4);
        if (temp_r0 != NULL) {
            var_r0 = M2C_FIELD(temp_r0, void ***, 8);
        } else {
            var_r0 = NULL;
        }
        temp_r0_2 = M2C_FIELD(*var_r0, s32 * (**) (void **, s32), 0x44)(var_r0, var_r5);
        if ((temp_r0_2 != NULL) && (*temp_r0_2 != 0)) {

        } else {
            M2C_FIELD(M2C_FIELD((arg0 + (var_r5 * 4)), void **, 4), s16 *, 0x14) = 8;
        }
        var_r5 += 1;
    } while (var_r5 < 8);
    M2C_FIELD(arg0, s32 *, 0x24) = 1;
}
