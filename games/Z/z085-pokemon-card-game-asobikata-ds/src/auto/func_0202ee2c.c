/* compiler: 2.0/sp1p5 -O4,s */
#include "engine.h"
#include "m2c.h"

void func_0202ee2c(s32 arg0) {
    s16 temp_r2;
    s32 temp_lr;
    s32 var_r4;
    u16 temp_r3;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s16 *, 0x1E) <= 0) {
        return;
    }
    do {
        temp_lr = (var_r4 * 0x58) + (arg0 + 0x204);
        temp_r3 = M2C_FIELD(temp_lr, u16 *, 0x20);
        temp_r2 = M2C_FIELD(temp_lr, s16 *, 0x52);
        var_r4 += 1;
        M2C_FIELD(temp_lr, s16 *, 0x22) = (s16) (temp_r3 * temp_r2);
    } while (var_r4 < (s32) M2C_FIELD(arg0, s16 *, 0x1E));
}
