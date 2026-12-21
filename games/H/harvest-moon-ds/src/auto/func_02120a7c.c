/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_02001448();                            /* extern */
M2C_UNK func_0200219c(s32, void *);                 /* extern */

void func_02120a7c(void *arg0) {
    func_0200219c(arg0 + 0x367C, arg0);
    if (M2C_FIELD(arg0, s32 *, 0x38FC) == 3) {
        return;
    }
    func_02001448();
    M2C_FIELD(arg0, s32 *, 0x38FC) = 3;
}
