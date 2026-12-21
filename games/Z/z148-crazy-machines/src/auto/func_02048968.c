#include "m2c.h"

M2C_UNK func_0202a260(void *);                      /* extern */
M2C_UNK func_020cd140(void *);                      /* extern */
extern M2C_UNK data_020f8d8c;

void *func_02048968(void *arg0) {
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;

    temp_r0                        = M2C_FIELD(arg0, void ***, 0x1A4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f8d8c;
    if (temp_r0 != NULL) {
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(), 8)(temp_r0);
        }
        M2C_FIELD(arg0, void ***, 0x1A4) = NULL;
    }
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0x1A8);
    if (temp_r0_2 != NULL) {
        if (temp_r0_2 != NULL) {
            M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 8)(temp_r0_2);
        }
        M2C_FIELD(arg0, void ***, 0x1A8) = NULL;
    }
    temp_r0_3 = M2C_FIELD(arg0, void ***, 0x1AC);
    if (temp_r0_3 != NULL) {
        if (temp_r0_3 != NULL) {
            M2C_FIELD(*temp_r0_3, M2C_UNK(**)(), 8)(temp_r0_3);
        }
        M2C_FIELD(arg0, void ***, 0x1AC) = NULL;
    }
    func_0202a260(arg0);
    func_020cd140(arg0);
    return arg0;
}
