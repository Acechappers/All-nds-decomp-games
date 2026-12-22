/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

void func_02080104(void *arg0, s8 arg1) {
    s32 var_r6;
    void **temp_r0;
    void *temp_r1;
    void *temp_r1_2;

    var_r6 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x9C) > 0) {
        do {
            temp_r0 = M2C_FIELD((arg0 + (var_r6 * 4)), void ***, 0x44);
            M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, void *, s8), 8)(temp_r0, arg0, arg1);
            var_r6 += 1;
        } while (var_r6 < (s32) M2C_FIELD(arg0, s32 *, 0x9C));
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x84) & 4)) {
        temp_r1                        = M2C_FIELD(arg0, void **, 0x3C);
        M2C_FIELD(temp_r1, s8 *, 0x75) = arg1;
        M2C_FIELD(temp_r1, s8 *, 0x1A) = 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x84) & 8) {
        return;
    }
    temp_r1_2                        = M2C_FIELD(arg0, void **, 0x40);
    M2C_FIELD(temp_r1_2, s8 *, 0x1C) = arg1;
    M2C_FIELD(temp_r1_2, s8 *, 0x1A) = 1;
}
