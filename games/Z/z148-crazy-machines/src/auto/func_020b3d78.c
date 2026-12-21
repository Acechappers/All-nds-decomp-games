/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020b8708(s32, void *);                 /* extern */
M2C_UNK func_020b88bc(s32);                         /* extern */
M2C_UNK func_020b89f0(s32);                         /* extern */

void func_020b3d78(void *arg0, s32 arg1) {
    s32 var_r3;
    void *temp_r2;
    void *var_r4;

    if (arg1 == 1) {
        func_020b89f0(M2C_FIELD(arg0, s32 *, 0x10));
        func_020b88bc(M2C_FIELD(arg0, s32 *, 0x10));
        return;
    }
    var_r4 = NULL;
    var_r3 = 0;
loop_3:
    temp_r2 = M2C_FIELD((arg0 + (var_r3 * 4)), void **, 0x28);
    if (M2C_FIELD(temp_r2, s32 *, 8) == arg1) {
        var_r4 = temp_r2;
    } else {
        var_r3 += 1;
        if (var_r3 < 0x10) {
            goto loop_3;
        }
    }
    if (var_r4 == NULL) {
        return;
    }
    func_020b8708(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(var_r4, void **, 4));
    M2C_FIELD(M2C_FIELD(var_r4, void **, 4), s8 *, 0) = -1;
    M2C_FIELD(M2C_FIELD(var_r4, void **, 4), s8 *, 1) = -1;
    M2C_FIELD(var_r4, s32 *, 8)                       = -1;
    M2C_FIELD(var_r4, s32 *, 0xC)                     = -1;
    M2C_FIELD(var_r4, s32 *, 0x10)                    = 0;
    M2C_FIELD(var_r4, s32 *, 0x14)                    = 0;
}
