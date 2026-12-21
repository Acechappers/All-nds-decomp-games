/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_02007e20(void);
void func_02007e34(M2C_UNK);

extern s32 data_02152d84;

s32 func_0200d538(void) {
    s32 temp_r0;

    temp_r0 = func_02007e20();
    if (data_02152d84 != 0) {
        func_02007e34(temp_r0);
        return 0;
    }
    data_02152d84 = 1;
    func_02007e34(temp_r0);
    return 1;
}
