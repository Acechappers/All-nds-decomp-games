#include "m2c.h"

M2C_UNK func_02015630(void *);                      /* extern */
M2C_UNK func_02044250(void *);                      /* extern */
extern M2C_UNK data_020da8ec;

void *func_02043160(void *arg0) {
    void **temp_r0;

    temp_r0                        = M2C_FIELD(arg0, void ***, 0x2C0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020da8ec;
    if (temp_r0 != NULL) {
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
        }
        M2C_FIELD(arg0, void ***, 0x2C0) = NULL;
    }
    func_02044250(arg0);
    func_02015630(arg0);
    return arg0;
}
