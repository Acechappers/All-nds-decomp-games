/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_02044b4c(void);
void func_02044b60(M2C_UNK);

extern u32 data_020e48f4;

s32 func_02045dac(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_02044b4c();
    if ((u32) arg0 > (u32) data_020e48f4) {
        if ((u32) (arg0 - data_020e48f4) < 0x80000000U) {
            var_r4 = 0;
        } else {
            var_r4 = 1;
        }
    } else if ((u32) (data_020e48f4 - arg0) < 0x80000000U) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_02044b60(temp_r0);
    return var_r4;
}
