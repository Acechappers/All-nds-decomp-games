#include "m2c.h"

M2C_UNK func_02062d8c(void *);                      /* extern */
M2C_UNK func_02067b5c(void *);                      /* extern */
M2C_UNK func_020809e4(void *);                      /* extern */
M2C_UNK func_02081d1c(void *);                      /* extern */
extern M2C_UNK data_0214b0a0;
extern M2C_UNK data_0214b0b0;

void *func_020817c0(void *arg0) {
    void *temp_r4;
    void *temp_r4_2;

    M2C_FIELD(arg0, M2C_UNK **, 0x30) = &data_0214b0a0;
    temp_r4                           = M2C_FIELD(arg0, void **, 0x34);
    if (temp_r4 != NULL) {
        if (temp_r4 != NULL) {
            func_02081d1c(temp_r4);
            func_02062d8c(temp_r4);
        }
        M2C_FIELD(arg0, void **, 0x34) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &data_0214b0b0;
    temp_r4_2                         = M2C_FIELD(arg0, void **, 0x2C);
    if (temp_r4_2 != NULL) {
        if (temp_r4_2 != NULL) {
            func_020809e4(temp_r4_2);
            func_02062d8c(temp_r4_2);
        }
        M2C_FIELD(arg0, void **, 0x2C) = NULL;
    }
    func_02067b5c(arg0);
    func_02062d8c(arg0);
    return arg0;
}
