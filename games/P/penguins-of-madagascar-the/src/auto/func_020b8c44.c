#include "m2c.h"

M2C_UNK func_0200a84c(s32);                         /* extern */
M2C_UNK func_020632e8(s32);                         /* extern */
M2C_UNK func_02063a00(void *);                      /* extern */
M2C_UNK func_020b2560(s32);                         /* extern */

void *func_020b8c44(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r4 != 0) {
        func_020632e8(temp_r4 + 0x4C);
        func_020b2560(temp_r4);
        func_0200a84c(temp_r4);
    }
    func_02063a00(arg0 + 4);
    return arg0;
}
