#include "m2c.h"

M2C_UNK func_02062d8c(void *);                      /* extern */
M2C_UNK func_020cd0d8(void *);                      /* extern */
extern M2C_UNK data_0214ca34;

void *func_02094d48(void *arg0) {
    void *temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_0214ca34;
    temp_r4                           = M2C_FIELD(arg0, void **, 0x24);
    if (temp_r4 != NULL) {
        if (temp_r4 != NULL) {
            func_020cd0d8(temp_r4);
            func_02062d8c(temp_r4);
        }
        M2C_FIELD(arg0, void **, 0x24) = NULL;
    }
    func_02062d8c(arg0);
    return arg0;
}
