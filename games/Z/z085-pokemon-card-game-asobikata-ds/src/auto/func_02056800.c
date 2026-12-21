/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void **func_02056800(s32 arg0) {
    s32 var_r5;
    void **temp_r0;
    void **var_r0;

    temp_r0 = arg0 + 0x28;
    if (temp_r0 == NULL) {
        return temp_r0;
    }
    var_r5 = 0;
    do {
        var_r0 = M2C_FIELD((arg0 + (var_r5 * 4)), void ***, 0x28);
        if (var_r0 != NULL) {
            var_r0 = M2C_FIELD(*var_r0, void **(**) (void **, M2C_UNK), 0x60)(var_r0, 1);
        }
        var_r5 += 1;
    } while (var_r5 < 2);
    return var_r0;
}
