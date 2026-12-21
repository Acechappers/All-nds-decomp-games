#include "m2c.h"

M2C_UNK func_02062d8c(void *);                      /* extern */
extern M2C_UNK data_02149d04;
extern M2C_UNK data_02149d14;

void *func_020649f8(void *arg0) {
    void **temp_r0;
    void **temp_r0_2;

    M2C_FIELD(arg0, M2C_UNK **, 0x34) = &data_02149d04;
    temp_r0                           = M2C_FIELD(arg0, void ***, 0x38);
    if (temp_r0 != NULL) {
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
        }
        M2C_FIELD(arg0, void ***, 0x38) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x2C) = &data_02149d14;
    temp_r0_2                         = M2C_FIELD(arg0, void ***, 0x30);
    if (temp_r0_2 != NULL) {
        if (temp_r0_2 != NULL) {
            M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
        }
        M2C_FIELD(arg0, void ***, 0x30) = NULL;
    }
    func_02062d8c(arg0);
    return arg0;
}
