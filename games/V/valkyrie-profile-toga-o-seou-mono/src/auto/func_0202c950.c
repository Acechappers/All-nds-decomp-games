#include "m2c.h"

s32 func_0202c578();          /* extern */
M2C_UNK func_0202c5d0();                     /* extern */
s32 func_0202c5e4();                             /* extern */
s32 func_0202c670(); /* extern */
s32 func_0202c7d8(); /* extern */

s32 func_0202c950(M2C_UNK arg0, s32 arg1, s32 arg2, M2C_UNK arg3, s32 arg4) {
    s32 temp_r0;
    s32 var_r5;

    if (arg2 < 0) {
        return 0;
    }
    temp_r0 = func_0202c578(arg0, arg1, arg2, (u16) arg4);
    if (temp_r0 == 0) {
        return 0;
    }
    switch (arg1) {                                 /* irregular */
        case 1:
            var_r5 = func_0202c670(arg0, temp_r0, arg2, arg3, arg4);
            break;
        case 2:
            var_r5 = func_0202c7d8(arg0, temp_r0, arg2, arg3, arg4);
            break;
        default:
            var_r5 = 0;
            break;
    }
    func_0202c5d0(arg0);
    if (var_r5 == 0) {
        return 0;
    }
    return func_0202c5e4(var_r5);
}
