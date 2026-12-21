#include "m2c.h"

M2C_UNK func_0206a1d0(void *);                      /* extern */
M2C_UNK func_0206a254(void *);                      /* extern */
M2C_UNK func_0206a348(void *);                      /* extern */
M2C_UNK func_0206a420(void *, s32);                 /* extern */

void func_0206a05c(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_0206a420(arg0, var_r4);
        var_r4 += 1;
    } while (var_r4 < 9);
    func_0206a1d0(arg0);
    func_0206a254(arg0);
    func_0206a348(arg0);
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) ((s32) M2C_FIELD(arg0, s32 *, 4) >> 0xC);
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
}
