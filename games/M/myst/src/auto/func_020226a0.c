/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern M2C_UNK data_020ca2a8;

void func_020226a0(s32 arg0, s16 arg1, s16 arg2) {
    s32 var_ip;

    var_ip = 0;
    if ((s32) M2C_FIELD(&data_020ca2a8, s32 *, 0x6C) > 0) {
    loop_2:
        if (arg0 != M2C_FIELD((M2C_FIELD(&data_020ca2a8, s32 *, 0x48) + (var_ip * 0x10)), s8 *, 4)) {
            var_ip += 1;
            if (var_ip < (s32) M2C_FIELD(&data_020ca2a8, s32 *, 0x6C)) {
                goto loop_2;
            }
        }
    }
    M2C_FIELD((M2C_FIELD(&data_020ca2a8, s32 *, 0x48) + (var_ip * 0x10)), s16 *, 0xA) = arg1;
    M2C_FIELD((M2C_FIELD(&data_020ca2a8, s32 *, 0x48) + (var_ip * 0x10)), s16 *, 0xE) = arg2;
}
