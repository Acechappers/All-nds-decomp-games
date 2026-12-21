/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_02006ed4(void);
M2C_UNK func_02007e20(void);
void func_02007e34(M2C_UNK);

s32 func_02008ef8(void) {
    s32 temp_r0;
    s32 temp_r4;

    if (func_02006ed4() == 0) {
        return 1;
    }
    temp_r0             = func_02007e20();
    *(s32 *) 0x04FFF200 = 0x10;
    temp_r4             = *(s32 *) 0x04FFF200;
    func_02007e34(temp_r0);
    if (temp_r4 != 0) {
        return 1;
    }
    return 0;
}
