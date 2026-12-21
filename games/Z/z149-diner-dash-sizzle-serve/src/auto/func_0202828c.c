#include "m2c.h"

s32 func_02027c4c();                                /* extern */
s32 func_02027e38();                                /* extern */
void *func_0202816c(M2C_UNK);                       /* extern */
s32 func_0202dbc4();                                /* extern */
s32 func_020330f4(s32);                             /* extern */
M2C_UNK func_020333c0(s32, s32, s32);               /* extern */

void func_0202828c(M2C_UNK arg0, s32 arg1) {
    s32 temp_r4;
    s32 var_r5;

    temp_r4 = func_020330f4(arg1);
    var_r5  = 0;
    switch (arg1) {                                 /* irregular */
        case 12:
            var_r5 = func_02027c4c();
            break;
        case 9:
            var_r5 = func_02027e38();
            break;
        case 33:
            var_r5 = func_0202dbc4();
            break;
    }
    func_020333c0(M2C_FIELD(func_0202816c(arg0), s32 *, 0x18), var_r5, temp_r4);
}
