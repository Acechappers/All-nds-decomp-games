/* compiler: 2.0/sp1p5 -O4,s */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_020656e0(void);
void func_02065bfc(M2C_UNK, M2C_UNK, M2C_UNK);

void func_0205e8ec(s32 arg0) {
    s32 temp_r4;
    u32 var_r5;
    void **temp_r0;

    temp_r4 = func_020656e0();
    var_r5  = 0;
    do {
        func_02065bfc(temp_r4, var_r5 + 0xB, (s32) (u8) M2C_FIELD((arg0 + (var_r5 * 4)), s32 *, 4));
        var_r5 += 1;
    } while (var_r5 < 4U);
    temp_r0 = (void **) func_020656e0();
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 4)(temp_r0, 0);
}
