/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02079d08(s16, void *);                     /* extern */
s32 func_0207c148();                                /* extern */
M2C_UNK func_0207c15c(s32);                         /* extern */
s32 func_0207c174();                                /* extern */
M2C_UNK func_0207c188(s32);                         /* extern */

s32 _Z22TryLockGamecardBusLocktP15GamecardBusLockPFvvEb(s16 arg0, void *arg1, M2C_UNK (*arg2)(), s32 arg3) {
    s32 temp_r0;
    s32 var_r5;

    if (arg3 != 0) {
        var_r5 = func_0207c174();
    } else {
        var_r5 = func_0207c148();
    }
    temp_r0 = func_02079d08(arg0, arg1);
    if (temp_r0 == 0) {
        if (arg2 != NULL) {
            arg2();
        }
        M2C_FIELD(arg1, s16 *, 4) = arg0;
    }
    if (arg3 != 0) {
        func_0207c188(var_r5);
    } else {
        func_0207c15c(var_r5);
    }
    return temp_r0;
}
