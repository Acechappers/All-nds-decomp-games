#include "m2c.h"

s32 func_0200a538();  /* extern */
M2C_UNK func_0200a54c();                         /* extern */
M2C_UNK func_0200a6f4();               /* extern */

s32 func_02056704(s32 arg0, s32 arg1) {
    s32 temp_r0;

    if (arg1 == 0) {
        if (arg0 != 0) {
            func_0200a54c();
        }
        return 0;
    }
    temp_r0 = func_0200a538(3, 4, arg1, 0);
    func_0200a6f4(temp_r0, arg0, arg1);
    func_0200a54c(arg0);
    return temp_r0;
}
