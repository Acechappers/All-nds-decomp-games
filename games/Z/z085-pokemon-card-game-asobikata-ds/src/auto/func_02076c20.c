/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK func_02073008(u32, M2C_UNK);                /* extern */
M2C_UNK func_02076df4(void *);                      /* extern */

void *func_02076c20(void *arg0) {
    void *var_r6;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    var_r6                    = arg0 + 0xC;
    do {
        func_02073008((u32) var_r6, 0);
        var_r6 += 8;
    } while ((u32) var_r6 < (u32) (arg0 + 0x32C));
    func_02076df4(arg0);
    return arg0;
}
