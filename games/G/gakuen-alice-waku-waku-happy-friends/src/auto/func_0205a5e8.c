#include "m2c.h"

M2C_UNK func_0205841c(void *);                      /* extern */
M2C_UNK func_0205a65c(void *);                      /* extern */
M2C_UNK func_02062d8c(void *);                      /* extern */
extern M2C_UNK data_021498d4;
extern M2C_UNK data_021498e8;

void *func_0205a5e8(void *arg0) {
    void *temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021498d4;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_021498e8;
    temp_r4                        = M2C_FIELD(arg0, void **, 4);
    if (temp_r4 != NULL) {
        if (temp_r4 != NULL) {
            func_0205a65c(temp_r4);
            func_02062d8c(temp_r4);
        }
        M2C_FIELD(arg0, void **, 4) = NULL;
    }
    func_0205841c(arg0 + 8);
    func_02062d8c(arg0);
    return arg0;
}
