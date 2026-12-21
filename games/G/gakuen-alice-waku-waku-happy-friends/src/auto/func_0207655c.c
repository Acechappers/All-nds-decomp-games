#include "m2c.h"

M2C_UNK func_02062d8c();                      /* extern */
extern M2C_UNK data_0214a9f8;

void *func_0207655c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_0214a9f8;
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_02062d8c();
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    func_02062d8c(arg0);
    return arg0;
}
