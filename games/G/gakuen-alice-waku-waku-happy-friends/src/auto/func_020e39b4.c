#include "m2c.h"

M2C_UNK func_02062d8c(void *);                      /* extern */
M2C_UNK func_020e32ec(void *);                      /* extern */
extern M2C_UNK data_0214ee48;

void *func_020e39b4(void *arg0) {
    void *temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214ee48;
    temp_r4                        = M2C_FIELD(arg0, void **, 4);
    if (temp_r4 != NULL) {
        if (temp_r4 != NULL) {
            func_020e32ec(temp_r4);
            func_02062d8c(temp_r4);
        }
        M2C_FIELD(arg0, void **, 4) = NULL;
    }
    func_02062d8c(arg0);
    return arg0;
}
