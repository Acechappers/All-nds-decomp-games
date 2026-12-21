/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02007e20();                                /* extern */
M2C_UNK func_02007e34(s32);                         /* extern */
M2C_UNK func_0200971c(M2C_UNK);                     /* extern */

void func_02009038(s32 arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_02007e20();
    func_0200971c(arg1);
    func_02007e34(temp_r4);
}
