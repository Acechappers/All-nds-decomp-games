#include "m2c.h"

M2C_UNK func_02062d8c();                      /* extern */
extern M2C_UNK data_0214c99c;

void *func_02094eb0(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214c99c;
    temp_r0                        = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0 != 0) {
        if (temp_r0 != 0) {
            func_02062d8c();
        }
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    func_02062d8c(arg0);
    return arg0;
}
