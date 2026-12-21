#include "m2c.h"

M2C_UNK func_0202cefc(void *);                      /* extern */
M2C_UNK func_02062d8c(void *);                      /* extern */
extern M2C_UNK data_0213d6b4;
extern void *data_0216382c;

void *func_020f7fd4(void *arg0) {
    void **temp_r0;
    void **temp_r0_2;
    void *temp_r5;

    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_0213d6b4;
    temp_r0                           = M2C_FIELD(arg0, void ***, 0x14);
    if (temp_r0 != NULL) {
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
        }
        M2C_FIELD(arg0, void ***, 0x14) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_0213d6b4;
    temp_r0_2                      = M2C_FIELD(arg0, void ***, 0xC);
    if (temp_r0_2 != NULL) {
        if (temp_r0_2 != NULL) {
            M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
        }
        M2C_FIELD(arg0, void ***, 0xC) = NULL;
    }
    if (data_0216382c != NULL) {
        temp_r5 = M2C_FIELD(data_0216382c, void **, 4);
        if (temp_r5 != NULL) {
            func_0202cefc(temp_r5);
            func_02062d8c(temp_r5);
        }
        M2C_FIELD(data_0216382c, void **, 4) = NULL;
        func_02062d8c(data_0216382c);
        data_0216382c = NULL;
    }
    return arg0;
}
