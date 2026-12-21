/* compiler: 2.0/sp1p5 -flag no-opt_rebuildconditionals */
#include "m2c.h"

s32 func_02030338(s32, s32);                        /* extern */
s32 func_0205b324(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020b2df4(void *, s32);                 /* extern */

void func_020b53cc(void *arg0, s32 *arg1) {
    M2C_UNK var_r1;

    if (func_02030338(M2C_FIELD(arg0, s32 *, 0x914), M2C_FIELD(arg0, s32 *, 0x950)) == 0) {
        var_r1 = 0;
    } else {
        var_r1 = 1;
    }
    if (func_0205b324(3, var_r1, 0x3C) == 0) {
        return;
    }
    func_020b2df4(arg0, M2C_FIELD(arg0, s32 *, 0x950));
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x78C), s32 *, 0x18) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C8), s32 *, 0x18) = 0;
    *arg1                                                   = 0xB;
}
