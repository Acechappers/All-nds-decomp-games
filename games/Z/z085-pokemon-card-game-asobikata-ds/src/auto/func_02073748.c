/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02073074(void *);                      /* extern */
M2C_UNK func_020804e0(void *);                      /* extern */

void func_02073748(void *arg0) {
    s32 var_r5;

    var_r5 = 0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x14) > 0) {
        do {
            func_020804e0(arg0 + 0x1C + (var_r5 * 8));
            var_r5 += 1;
        } while (var_r5 < (s32) M2C_FIELD(arg0, u8 *, 0x14));
    }
    func_02073074(arg0);
}
