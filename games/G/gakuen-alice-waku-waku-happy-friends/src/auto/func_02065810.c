#include "m2c.h"

M2C_UNK func_0202cefc(void *);                      /* extern */
M2C_UNK func_02062d8c(void *);                      /* extern */
extern M2C_UNK data_02149dc4;

void *func_02065810(void *arg0) {
    void *temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &data_02149dc4;
    temp_r4                           = M2C_FIELD(arg0, void **, 0x2C);
    if (temp_r4 != NULL) {
        if (temp_r4 != NULL) {
            func_0202cefc(temp_r4);
            func_02062d8c(temp_r4);
        }
        M2C_FIELD(arg0, void **, 0x2C) = NULL;
    }
    func_02062d8c(arg0);
    return arg0;
}
