#include "m2c.h"

M2C_UNK func_02062d8c();                      /* extern */
extern M2C_UNK data_0214f4e0;

void *func_020f3c3c(void *arg0) {
    void **temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214f4e0;
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_02062d8c();
    }
    temp_r0 = M2C_FIELD(arg0, void ***, 8);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    func_02062d8c(arg0);
    return arg0;
}
