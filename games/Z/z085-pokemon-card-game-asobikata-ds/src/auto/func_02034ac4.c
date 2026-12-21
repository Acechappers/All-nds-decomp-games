/* compiler: 2.0/sp1p5 -O4,s */
#include "engine.h"
#include "m2c.h"

void func_0202f34c(M2C_UNK, M2C_UNK);

void func_02034ac4(s32 arg0) {
    s32 var_r6;

    var_r6 = 0;
    if ((s32) M2C_FIELD(arg0, s16 *, 0x1E) <= 0) {
        return;
    }
    do {
        func_0202f34c(arg0, (var_r6 * 0x58) + (arg0 + 0x204));
        var_r6 += 1;
    } while (var_r6 < (s32) M2C_FIELD(arg0, s16 *, 0x1E));
}
