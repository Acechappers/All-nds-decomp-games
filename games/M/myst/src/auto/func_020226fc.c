/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern M2C_UNK data_020ca2a8;

void func_020226fc(s32 arg0) {
    s32 var_ip;
    s8 temp_r2;
    void *temp_r3;

    var_ip = 0;
    if ((s32) M2C_FIELD(&data_020ca2a8, s32 *, 0x6C) <= 0) {
        return;
    }
    do {
        temp_r3 = M2C_FIELD(&data_020ca2a8, s32 *, 0x48) + (var_ip * 0x10);
        temp_r2 = M2C_FIELD(temp_r3, s8 *, 4);
        var_ip += 1;
        if (arg0 == temp_r2) {
            M2C_FIELD(temp_r3, s8 *, 5) = (s8) (M2C_FIELD(temp_r3, s8 *, 5) & ~0x80);
        }
    } while (var_ip < (s32) M2C_FIELD(&data_020ca2a8, s32 *, 0x6C));
}
