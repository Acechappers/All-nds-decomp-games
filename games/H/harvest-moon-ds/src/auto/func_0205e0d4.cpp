/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

extern "C" {

void func_0205e0d4(s8 *arg0) {
    s8 temp_r1;
    s8 temp_r3;
    s8 temp_r6;
    s8 var_r1;
    s8 var_r2;
    s8 var_r3;
    s8 var_r5;
    s32 var_ip;
    s8 var_lr;
    s32 var_r4;

    temp_r1 = M2C_FIELD(arg0, s8 *, 0x3437);
    if (temp_r1 == 5) {
        M2C_FIELD(arg0, s8 *, 0x343E) = 3;
        return;
    }
    if (temp_r1 == 2) {
        var_ip = 0;
        var_lr = 0;
        var_r4 = 0;
        var_r3 = 0;
        do {
            var_r5 = M2C_FIELD((arg0 + var_r3), s8 *, 0x3438);
            if (var_r5 == 0x34) {
                var_r4 = 1;
            } else {
                if ((s32) var_r5 >= 0x27) {
                    var_r5 -= 0x27;
                } else if ((s32) var_r5 >= 0x1A) {
                    var_r5 -= 0x1A;
                } else if ((s32) var_r5 >= 0xD) {
                    var_r5 -= 0xD;
                }
                temp_r6 = var_r5 + 1;
                if ((u32) (u8) (s8) (temp_r6 - 0xA) <= 3U) {
                    var_ip = 1;
                } else if (temp_r6 == 1) {
                    var_lr += 1;
                }
            }
            var_r3 += 1;
        } while ((s32) var_r3 < 2);
        if ((var_lr == 1) && (var_ip == 1)) {
            M2C_FIELD(arg0, s8 *, 0x343E) = 4;
            return;
        }
        if (var_r4 != 1) {
            return;
        }
        var_r1 = 0;
    loop_26:
        var_r2 = M2C_FIELD((arg0 + var_r1), s8 *, 0x3438);
        if (var_r2 != 0x34) {
            if ((s32) var_r2 >= 0x27) {
                var_r2 -= 0x27;
            } else if ((s32) var_r2 >= 0x1A) {
                var_r2 -= 0x1A;
            } else if ((s32) var_r2 >= 0xD) {
                var_r2 -= 0xD;
            }
            temp_r3 = var_r2 + 1;
            if ((u32) (u8) (s8) (temp_r3 - 0xA) <= 3U) {
                M2C_FIELD(arg0, s8 *, 0x343E) = 4;
                return;
            }
            if (temp_r3 == 1) {
                M2C_FIELD(arg0, s8 *, 0x343E) = 4;
                return;
            }
            goto block_37;
        }
    block_37:
        var_r1 += 1;
        if ((s32) var_r1 >= 2) {
            return;
        }
        goto loop_26;
    }
}
}
