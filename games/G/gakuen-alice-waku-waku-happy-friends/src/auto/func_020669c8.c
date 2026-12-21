/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

void func_020669c8(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r3;
    void *temp_ip;
    void *temp_r2;

    temp_ip = M2C_FIELD(arg0, void **, 4);
    if ((M2C_FIELD(temp_ip, s32 *, 0xBC) == arg1) && (M2C_FIELD(temp_ip, s32 *, 0xC0) == arg2)) {
        return;
    }
    M2C_FIELD(temp_ip, s32 *, 0xBC) = arg1;
    M2C_FIELD(temp_ip, s32 *, 0xC0) = arg2;
    var_r3                          = 0;
    do {
        temp_r2 = M2C_FIELD((M2C_FIELD(arg0, void **, 4) + (var_r3 * 8)), void **, 0xDC);
        if (temp_r2 != NULL) {
            M2C_FIELD(temp_r2, s32 *, 0x184) = (s32) M2C_FIELD(temp_ip, s32 *, 0xBC);
            M2C_FIELD(temp_r2, s32 *, 0x188) = (s32) M2C_FIELD(temp_ip, s32 *, 0xC0);
        }
        var_r3 += 1;
    } while (var_r3 < 6);
}
