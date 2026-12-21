/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

M2C_UNK func_02008a70();                            /* extern */
s32 func_02008b84(); /* extern */

void func_02008cb4(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (func_02008b84() <= 0) {
        return;
    }
    do {
        func_02008a70();
    } while (func_02008b84(arg0, arg1, arg2, arg3) > 0);
}
