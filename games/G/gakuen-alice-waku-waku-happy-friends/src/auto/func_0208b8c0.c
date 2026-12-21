#include "m2c.h"

M2C_UNK func_0202c0e8(s32);                         /* extern */
M2C_UNK func_02062d8c(s32);                         /* extern */
extern M2C_UNK data_0214bc14;

void *func_0208b8c0(void *arg0) {
    s32 temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214bc14;
    temp_r4                        = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r4 != 0) {
        if (temp_r4 != 0) {
            func_0202c0e8(temp_r4);
            func_02062d8c(temp_r4);
        }
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    return arg0;
}
