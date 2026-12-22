#include "m2c.h"

M2C_UNK func_0204db6c(M2C_UNK *, void *, void **, s32 *); /* extern */

s32 func_0204d0e4(s32 arg0) {
    s32 sp8;
    void *sp4;
    M2C_UNK sp0;
    void *temp_r1;

    temp_r1 = arg0 + 4;
    sp8     = M2C_FIELD(temp_r1, s32 *, 4);
    sp4     = temp_r1;
    func_0204db6c(&sp0, temp_r1, &sp4, &sp8);
    return arg0;
}
