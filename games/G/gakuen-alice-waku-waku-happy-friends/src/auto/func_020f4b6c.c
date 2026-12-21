#include "m2c.h"

M2C_UNK func_02062d8c(void *);                      /* extern */
extern M2C_UNK data_0214f5b0;

void *func_020f4b6c(void *arg0) {
    void **temp_r0;
    void **temp_r0_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214f5b0;
    temp_r0                        = M2C_FIELD(arg0, void ***, 8);
    if (temp_r0 != NULL) {
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
        }
        M2C_FIELD(arg0, void ***, 8) = NULL;
    }
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0xC);
    if (temp_r0_2 != NULL) {
        if (temp_r0_2 != NULL) {
            M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
        }
        M2C_FIELD(arg0, void ***, 0xC) = NULL;
    }
    func_02062d8c(arg0);
    return arg0;
}
