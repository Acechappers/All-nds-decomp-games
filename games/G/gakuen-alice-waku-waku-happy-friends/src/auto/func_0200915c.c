/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_02007e20(void);
void func_02007e34(M2C_UNK);

extern s32 data_021510fc;
extern s32 data_02151100;
extern s32 data_02151118;

s32 func_0200915c(void) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_02007e20();
    if (data_02151100 == 0) {
        var_r4 = data_021510fc;
    } else {
        var_r4 = data_02151118;
    }
    func_02007e34(temp_r0);
    return var_r4;
}
