#include "m2c.h"

s32 func_02006a40();                                /* extern */
M2C_UNK func_02006a54();                         /* extern */
s32 func_0202a850();                             /* extern */
s32 func_0202abc0();                         /* extern */
M2C_UNK func_0202abe8();            /* extern */

void func_0202b708(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r4;
    s32 temp_r5;

    if (arg1 == 0) {
        return;
    }
    temp_r5 = func_02006a40();
    temp_r4 = func_0202a850(arg1);
    if (arg0 == func_0202abc0(arg2)) {
        func_0202abe8(arg2, 0);
    }
    func_0202a850(temp_r4);
    func_02006a54(temp_r5);
}
