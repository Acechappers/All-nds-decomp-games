/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020479d8(M2C_UNK, M2C_UNK);            /* extern */
s32 func_0204c168();                                /* extern */

void func_02048b3c(M2C_UNK arg0) {
    M2C_UNK var_r1;

    if (func_0204c168() != 0) {
        var_r1 = 5;
    } else {
        var_r1 = 0;
    }
    func_020479d8(arg0, var_r1);
}
