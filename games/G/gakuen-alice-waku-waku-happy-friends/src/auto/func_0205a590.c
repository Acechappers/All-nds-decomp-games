#include "m2c.h"

M2C_UNK func_0205841c(void *);                      /* extern */
M2C_UNK func_0205a65c(s32);                         /* extern */
M2C_UNK func_02062d8c(s32);                         /* extern */
extern M2C_UNK data_021498d4;
extern M2C_UNK data_021498e8;

void *func_0205a590(void *arg0) {
    s32 temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021498d4;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_021498e8;
    temp_r4                        = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r4 != 0) {
        if (temp_r4 != 0) {
            func_0205a65c(temp_r4);
            func_02062d8c(temp_r4);
        }
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    func_0205841c(arg0 + 8);
    return arg0;
}
