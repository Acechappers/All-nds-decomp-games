/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_02007e20(void);
void func_02007e34(M2C_UNK);

extern u32 data_021510fc;

s32 func_02009108(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_02007e20();
    if ((u32) arg0 > (u32) data_021510fc) {
        if ((u32) (arg0 - data_021510fc) < 0x80000000U) {
            var_r4 = 0;
        } else {
            var_r4 = 1;
        }
    } else if ((u32) (data_021510fc - arg0) < 0x80000000U) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_02007e34(temp_r0);
    return var_r4;
}
