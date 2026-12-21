#include "m2c.h"

M2C_UNK func_0202a260(void *);                      /* extern */
extern M2C_UNK data_020f7d4c;

void *func_0203e37c(void *arg0) {
    void **temp_r0;

    temp_r0                        = M2C_FIELD(arg0, void ***, 0x160);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f7d4c;
    if (temp_r0 != NULL) {
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(), 8)(temp_r0);
        }
        M2C_FIELD(arg0, void ***, 0x160) = NULL;
    }
    func_0202a260(arg0);
    return arg0;
}
