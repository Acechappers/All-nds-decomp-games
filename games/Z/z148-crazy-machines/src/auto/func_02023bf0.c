#include "m2c.h"

M2C_UNK func_0202a260(void *);                      /* extern */
M2C_UNK func_020cd140(void *);                      /* extern */
extern M2C_UNK data_020f5da8;

void *func_02023bf0(void *arg0) {
    void **temp_r0;
    void **temp_r0_2;

    temp_r0                        = M2C_FIELD(arg0, void ***, 0x190);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f5da8;
    if (temp_r0 != NULL) {
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(), 8)(temp_r0);
        }
        M2C_FIELD(arg0, void ***, 0x190) = NULL;
    }
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0x194);
    if (temp_r0_2 != NULL) {
        if (temp_r0_2 != NULL) {
            M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 8)(temp_r0_2);
        }
        M2C_FIELD(arg0, void ***, 0x194) = NULL;
    }
    func_0202a260(arg0);
    func_020cd140(arg0);
    return arg0;
}
