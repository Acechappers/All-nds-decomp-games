#include "m2c.h"

M2C_UNK func_020251b4(); /* extern */
M2C_UNK func_020251f4(); /* extern */
M2C_UNK func_02025234(); /* extern */

void func_020254b0(M2C_UNK arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5, s32 arg6) {
    switch (arg1) {                                 /* irregular */
        case 0:
            func_020251b4(arg0, arg2, arg3, arg4, arg5, arg6);
            return;
        case 1:
            func_020251f4(arg0, arg3, arg4, arg5, arg6);
            return;
        case 2:
            func_02025234(arg0, arg3, arg4, arg5, arg6);
            return;
    }
}
