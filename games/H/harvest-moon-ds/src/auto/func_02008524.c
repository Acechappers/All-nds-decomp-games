/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_02008524(void *arg0) {
    s32 temp_r3;
    s32 var_ip;
    u16 temp_r2;
    void *temp_r2_2;

    temp_r2 = M2C_FIELD(arg0, u16 *, 0x2A88);
    temp_r3 = (s32) (temp_r2 + ((u32) ((s32) temp_r2 >> 3) >> 0x1C)) >> 4;
    var_ip  = temp_r3 - 1;
    if (var_ip > 0) {
    loop_1:
        temp_r2_2 = M2C_FIELD((arg0 + (var_ip * 4)), void **, 0x5F8C);
        if ((M2C_FIELD(temp_r2_2, u8 *, 0) == 0x81) && (M2C_FIELD(temp_r2_2, u8 *, 1) == 0x99)) {

        } else {
            var_ip -= 1;
            if (var_ip > 0) {
                goto loop_1;
            }
        }
    }
    if (var_ip < 0) {
        var_ip = 0;
    }
    M2C_FIELD(arg0, s16 *, 0x3076) = (s16) (temp_r3 - var_ip);
}
