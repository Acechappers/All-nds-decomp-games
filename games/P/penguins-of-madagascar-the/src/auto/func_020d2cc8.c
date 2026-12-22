#include "m2c.h"

M2C_UNK func_0200a84c(s32);                         /* extern */
M2C_UNK func_02063a00(void *);                      /* extern */
M2C_UNK func_020d2118(s32);                         /* extern */
M2C_UNK func_020d74d4(void *);                      /* extern */

void *func_020d2cc8(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0xA4);
    if (temp_r4 != 0) {
        func_020d2118(temp_r4);
        func_0200a84c(temp_r4);
    }
    func_020d74d4(arg0 + 8);
    func_02063a00(arg0 + 4);
    return arg0;
}
