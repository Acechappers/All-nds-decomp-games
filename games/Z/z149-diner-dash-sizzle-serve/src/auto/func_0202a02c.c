#include "m2c.h"

s32 func_02028eac(s32);                             /* extern */
u8 *func_02029ed8();                                /* extern */
s32 func_0202a1b4(M2C_UNK);                         /* extern */
s32 func_02033044(u8);                              /* extern */

s32 func_0202a02c(M2C_UNK arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = func_02033044(*func_02029ed8());
    temp_r4 = func_0202a1b4(arg0);
    if ((s32) (temp_r4 - func_02028eac(temp_r5)) > 0) {
        return 1;
    }
    return 0;
}
