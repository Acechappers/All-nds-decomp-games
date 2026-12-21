/* compiler: 2.0/sp1p5 -flag no-opt_rebuildlogicals */
#include "m2c.h"

s32 func_02024340(u32 arg0) {
    s32 var_r1;
    s32 var_r2;
    s32 var_r3;
    s32 var_r3_2;
    u8 temp_r0;

    var_r2 = 1;
    var_r1 = 1;
    if (((arg0 < 0x20U) || (arg0 > 0x2FU)) && ((arg0 < 0x3AU) || (arg0 > 0x40U)) && ((arg0 < 0x5BU) || (arg0 > 0x5FU)) &&
        ((arg0 < 0xA1U) || (arg0 > 0xABU))) {
        var_r3 = 0;
        if (arg0 >= 0xB0U) {
            var_r3 = 1;
        }
        if (var_r3 == 0) {
            var_r1 = 0;
        }
    }
    if (var_r1 == 0) {
        temp_r0  = arg0 + 0x85;
        var_r3_2 = 0;
        if (((u32) temp_r0 <= 3U) && ((1 << temp_r0) & 0xD)) {
            var_r3_2 = 1;
        }
        if (var_r3_2 == 0) {
            var_r2 = 0;
        }
    }
    return var_r2;
}
