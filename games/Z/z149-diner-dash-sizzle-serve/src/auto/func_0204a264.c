/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_02044b4c(void);
void func_02044b60(M2C_UNK);

extern s32 data_020e6584;

s32 func_0204a264(void) {
    s32 temp_r0;

    temp_r0 = func_02044b4c();
    if (data_020e6584 != 0) {
        func_02044b60(temp_r0);
        return 0;
    }
    data_020e6584 = 1;
    func_02044b60(temp_r0);
    return 1;
}
