#include "m2c.h"

M2C_UNK func_0205841c();                      /* extern */
M2C_UNK func_02062d8c();                      /* extern */
extern M2C_UNK data_02149860;
extern M2C_UNK data_02149874;

void *func_02059314(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02149860;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_02149874;
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_02062d8c();
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    func_0205841c(arg0 + 8);
    func_02062d8c(arg0);
    return arg0;
}
