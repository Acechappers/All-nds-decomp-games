#include "m2c.h"

M2C_UNK func_02062d8c();                      /* extern */
extern M2C_UNK data_0214b224;

void *func_02084b98(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_0214b224;
    if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
        func_02062d8c();
        M2C_FIELD(arg0, s32 *, 0x24) = 0;
    }
    func_02062d8c(arg0);
    return arg0;
}
