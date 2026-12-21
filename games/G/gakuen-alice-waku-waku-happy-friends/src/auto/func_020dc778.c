#include "m2c.h"

M2C_UNK func_020291bc(s32, s32);                    /* extern */
M2C_UNK func_0202923c(s32);                         /* extern */
M2C_UNK func_0202924c(s32);                         /* extern */
M2C_UNK func_0202925c(s32);                         /* extern */
s32 func_020dc830(void *, s32);                     /* extern */

void func_020dc778(void *arg0, s32 arg1) {
    s32 var_r1;

    func_0202923c(M2C_FIELD(arg0, s32 *, 0x24));
    if ((arg1 != -1) && (arg1 != 0)) {
        var_r1 = func_020dc830(arg0, arg1);
        if (var_r1 >= 4) {
            var_r1 = 4;
        }
        func_020291bc(M2C_FIELD(arg0, s32 *, 0x24), var_r1);
        func_0202925c(M2C_FIELD(arg0, s32 *, 0x24));
        func_0202924c(M2C_FIELD(arg0, s32 *, 0x24));
    }
}
