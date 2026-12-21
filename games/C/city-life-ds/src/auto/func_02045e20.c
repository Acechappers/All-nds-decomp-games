#include "m2c.h"

M2C_UNK func_0202d26c(s32);                         /* extern */
M2C_UNK func_02038070(void *);                      /* extern */
M2C_UNK func_0205a03c(void *);                      /* extern */
M2C_UNK func_02068250(s32);                         /* extern */
extern M2C_UNK data_020b9e84;

void *func_02045e20(void *arg0) {
    s32 temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b9e84;
    temp_r4                        = M2C_FIELD(arg0, s32 *, 0xB4);
    if (temp_r4 != 0) {
        if (temp_r4 != 0) {
            func_02068250(temp_r4);
            func_0202d26c(temp_r4);
        }
        M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    }
    func_0205a03c(arg0 + 0x4C);
    func_02038070(arg0);
    return arg0;
}
