/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "engine.h"
#include "m2c.h"

void func_020bef10(M2C_UNK, M2C_UNK, M2C_UNK);

void func_020beda4(s32 arg0) {
    s32 temp_r2;
    s32 var_r1;
    s32 var_r2;
    s32 var_r3;
    s32 var_r7;
    s32 var_r8;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x1A7C);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1A80) < temp_r2) {
        var_r3 = arg0;
        var_r2 = -1;
        var_r1 = 0;
    loop_2:
        if (M2C_FIELD(var_r3, s32 *, 0x2F8) == -1) {
            var_r2 = var_r1;
        } else {
            var_r1 += 1;
            var_r3 += 0x3C;
            if (var_r1 < 0x32) {
                goto loop_2;
            }
        }
        if (var_r2 != -1) {
            func_020bef10(arg0, 0, var_r2);
            M2C_FIELD(arg0, s32 *, 0x1A80) = (s32) (M2C_FIELD(arg0, s32 *, 0x1A80) + 0x64);
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x1A80) = temp_r2;
    }
    var_r8 = arg0;
    var_r7 = 0;
    do {
        if ((M2C_FIELD(var_r8, s32 *, 0x2F8) != -1) && (M2C_FIELD(var_r8, s32 *, 0x304) == 1)) {
            func_020bef10(arg0, 1, var_r7);
        }
        var_r7 += 1;
        var_r8 += 0x3C;
    } while (var_r7 < 0x32);
}
