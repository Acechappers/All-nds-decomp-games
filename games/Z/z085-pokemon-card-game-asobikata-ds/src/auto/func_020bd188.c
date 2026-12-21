#include "m2c.h"

M2C_UNK func_020baf2c(void *);                      /* extern */
s32 func_020bcd3c();                                /* extern */
M2C_UNK func_020bcd50(s32);                         /* extern */

void func_020bd188(s32 *arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_020bcd3c();
    if (arg1 != 0) {
        *arg0 |= arg1;
        func_020baf2c(((s8 *) arg0 + 4));
    }
    func_020bcd50(temp_r4);
}
