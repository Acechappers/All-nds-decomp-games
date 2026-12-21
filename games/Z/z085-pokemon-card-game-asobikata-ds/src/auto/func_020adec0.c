/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_020bcd3c(void);
void func_020bcd50(M2C_UNK);

void func_020adec0(s32 arg0) {
    s32 temp_r0;
    s32 var_r1;
    void *temp_r2;

    temp_r0 = func_020bcd3c();
    if (M2C_FIELD(arg0, s32 *, 0xC) & 1) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (var_r1 != 0) {
        temp_r2                         = M2C_FIELD(arg0, void **, 8);
        M2C_FIELD(arg0, s32 *, 0xC)     = (s32) (M2C_FIELD(arg0, s32 *, 0xC) | 2);
        M2C_FIELD(temp_r2, s32 *, 0x14) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x14) | 0x20);
    }
    func_020bcd50(temp_r0);
}
