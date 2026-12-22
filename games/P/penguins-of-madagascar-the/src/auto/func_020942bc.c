#include "m2c.h"

M2C_UNK func_0200a84c(void *);                      /* extern */
M2C_UNK func_0200a858(s32);                         /* extern */
M2C_UNK func_02094e90(void *);                      /* extern */
M2C_UNK func_020ffa8c(void *, M2C_UNK, M2C_UNK, s32); /* extern */

void **func_020942bc(void **arg0) {
    void *temp_r4;

    temp_r4 = *arg0;
    if (temp_r4 != NULL) {
        func_0200a858(M2C_FIELD(temp_r4, s32 *, 0x40));
        func_0200a858(M2C_FIELD(temp_r4, s32 *, 0x3C));
        func_02094e90(temp_r4 + 0x24);
        func_0200a858(M2C_FIELD(temp_r4, s32 *, 0x20));
        func_020ffa8c(temp_r4 + 0x18, 2, 4, 0x02007CCC);
        func_0200a84c(temp_r4);
    }
    return arg0;
}
