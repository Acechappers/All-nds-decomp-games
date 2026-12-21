/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020350e4(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_02035330();                            /* extern */

s32 func_02035434(M2C_UNK arg0, s32 arg1, s32 arg2, M2C_UNK arg3) {
    switch (arg1) {                                 /* irregular */
        case 0:
            func_02035330();
            break;
        case 1:
            func_020350e4(arg0, arg3);
            break;
    }
    return 0;
}
