/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK func_02032ed4();                            /* extern */
M2C_UNK func_02032f0c();                         /* extern */

void *func_02032ce0(s32 arg0, s32 *arg1) {
    s32 *temp_r1;
    s32 var_r2;
    void *temp_r0;
    void *var_r4;

    var_r4 = NULL;
    *arg1  = 0;
    func_02032ed4();
    var_r2 = 0xF;
loop_1:
    temp_r0 = M2C_FIELD((arg0 + (var_r2 * 4)), void **, 8);
    if (temp_r0 != NULL) {
        var_r4 = temp_r0;
    } else {
        var_r2 -= 1;
        if (var_r2 >= 0) {
            goto loop_1;
        }
    }
    if (var_r4 != NULL) {
        temp_r1                                     = M2C_FIELD(var_r4, s32 **, 4);
        M2C_FIELD((arg0 + (var_r2 * 4)), s32 **, 8) = temp_r1;
        if (temp_r1 != NULL) {
            *temp_r1 = 0;
        }
        M2C_FIELD(var_r4, s32 *, 0)  = 0;
        M2C_FIELD(var_r4, s32 **, 4) = NULL;
    }
    func_02032f0c(arg0);
    return var_r4;
}
