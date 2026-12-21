#include "m2c.h"

M2C_UNK func_0202c0e8(void *);                      /* extern */
M2C_UNK func_02062d8c(void *);                      /* extern */
extern M2C_UNK data_0214bbf4;
extern M2C_UNK data_0214bc04;
extern M2C_UNK data_0214bc14;
extern M2C_UNK data_0214bc24;
extern M2C_UNK data_0214bc34;
extern M2C_UNK data_0214bc44;

void *func_0208bb34(void *arg0) {
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;
    void **temp_r0_5;
    void *temp_r5;

    M2C_FIELD(arg0, M2C_UNK **, 0x48) = &data_0214bbf4;
    temp_r0                           = M2C_FIELD(arg0, void ***, 0x4C);
    if (temp_r0 != NULL) {
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
        }
        M2C_FIELD(arg0, void ***, 0x4C) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x40) = &data_0214bc04;
    temp_r0_2                         = M2C_FIELD(arg0, void ***, 0x44);
    if (temp_r0_2 != NULL) {
        if (temp_r0_2 != NULL) {
            M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
        }
        M2C_FIELD(arg0, void ***, 0x44) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x38) = &data_0214bc14;
    temp_r5                           = M2C_FIELD(arg0, void **, 0x3C);
    if (temp_r5 != NULL) {
        if (temp_r5 != NULL) {
            func_0202c0e8(temp_r5);
            func_02062d8c(temp_r5);
        }
        M2C_FIELD(arg0, void **, 0x3C) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x30) = &data_0214bc24;
    temp_r0_3                         = M2C_FIELD(arg0, void ***, 0x34);
    if (temp_r0_3 != NULL) {
        if (temp_r0_3 != NULL) {
            M2C_FIELD(*temp_r0_3, M2C_UNK(**)(), 4)(temp_r0_3);
        }
        M2C_FIELD(arg0, void ***, 0x34) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &data_0214bc34;
    temp_r0_4                         = M2C_FIELD(arg0, void ***, 0x2C);
    if (temp_r0_4 != NULL) {
        if (temp_r0_4 != NULL) {
            M2C_FIELD(*temp_r0_4, M2C_UNK(**)(), 4)(temp_r0_4);
        }
        M2C_FIELD(arg0, void ***, 0x2C) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_0214bc44;
    temp_r0_5                         = M2C_FIELD(arg0, void ***, 0x24);
    if (temp_r0_5 != NULL) {
        if (temp_r0_5 != NULL) {
            M2C_FIELD(*temp_r0_5, M2C_UNK(**)(), 4)(temp_r0_5);
        }
        M2C_FIELD(arg0, void ***, 0x24) = NULL;
    }
    func_02062d8c(arg0);
    return arg0;
}
