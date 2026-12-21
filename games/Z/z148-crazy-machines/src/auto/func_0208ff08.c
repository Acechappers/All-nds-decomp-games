#include "m2c.h"

M2C_UNK func_020927e4(void *);                      /* extern */
M2C_UNK func_020cd140(void *);                      /* extern */
extern M2C_UNK data_02101e88;

void *func_0208ff08(void *arg0) {
    void **temp_r0;
    void **temp_r0_2;

    temp_r0                        = M2C_FIELD(arg0, void ***, 4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02101e88;
    if (temp_r0 != NULL) {
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
        }
        M2C_FIELD(arg0, void ***, 4) = NULL;
    }
    temp_r0_2 = M2C_FIELD(arg0, void ***, 8);
    if (temp_r0_2 != NULL) {
        if (temp_r0_2 != NULL) {
            M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
        }
        M2C_FIELD(arg0, void ***, 8) = NULL;
    }
    func_020927e4(arg0);
    func_020cd140(arg0);
    return arg0;
}
