#include "m2c.h"

M2C_UNK func_020cd140(s32);                         /* extern */
M2C_UNK func_020d3dd4(s32);                         /* extern */
M2C_UNK func_020d567c(void *);                      /* extern */
M2C_UNK func_020d58ec(void *);                      /* extern */
M2C_UNK func_020e1744(void *, s32);                 /* extern */

void *func_020e168c(void *arg0) {
    s32 temp_r4;

    func_020e1744(arg0, M2C_FIELD(arg0, s32 *, 0x19250));
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x191D0);
    if (temp_r4 != 0) {
        func_020d3dd4(temp_r4);
        func_020cd140(temp_r4);
    }
    func_020d567c(arg0 + 0x40);
    func_020d58ec(arg0);
    return arg0;
}
