/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void func_0203c3dc(s32 arg0, s32 *arg1, s32 *arg2) {
    s32 var_ip;
    s32 var_r3;
    u32 temp_r0;

    temp_r0 = arg0 - 0xB;
    var_r3  = *arg1;
    var_ip  = *arg2;
    switch (temp_r0) {
        default:
            break;
        case 0:
            var_ip += 1;
            if (var_ip > 9) {
                var_ip = 9;
            }
            break;
        case 1:
            var_ip -= 1;
            if (var_ip < 0) {
                var_ip = 0;
            }
            break;
        case 2:
            var_r3 += 1;
            if (var_r3 > 9) {
                var_r3 = 9;
            }
            break;
        case 3:
            var_r3 -= 1;
            if (var_r3 < 0) {
                var_r3 = 0;
            }
            break;
    }
    *arg1 = var_r3;
    *arg2 = var_ip;
}
