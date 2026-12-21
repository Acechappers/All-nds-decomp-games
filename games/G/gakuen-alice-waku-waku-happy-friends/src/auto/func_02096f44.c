#include "m2c.h"

M2C_UNK func_02019854(void *, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_02062d8c(void *);                      /* extern */
extern M2C_UNK data_0214bc24;
extern M2C_UNK data_0214bc34;
extern M2C_UNK func_0208b9ac;

void *func_02096f44(void *arg0) {
    void **temp_r0;
    void **temp_r0_2;

    M2C_FIELD(arg0, M2C_UNK **, 0x38) = &data_0214bc24;
    temp_r0                           = M2C_FIELD(arg0, void ***, 0x3C);
    if (temp_r0 != NULL) {
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
        }
        M2C_FIELD(arg0, void ***, 0x3C) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x30) = &data_0214bc34;
    temp_r0_2                         = M2C_FIELD(arg0, void ***, 0x34);
    if (temp_r0_2 != NULL) {
        if (temp_r0_2 != NULL) {
            M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
        }
        M2C_FIELD(arg0, void ***, 0x34) = NULL;
    }
    func_02019854(arg0 + 0x20, 2, 8, &func_0208b9ac);
    func_02062d8c(arg0);
    return arg0;
}
