#include "m2c.h"

M2C_UNK func_02062d8c();                      /* extern */
extern M2C_UNK data_02149e2c;

void *func_0206751c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02149e2c;
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_02062d8c();
    }
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_02062d8c(arg0);
    return arg0;
}
