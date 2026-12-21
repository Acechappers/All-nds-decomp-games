#include "m2c.h"

M2C_UNK func_0202d26c(void *);                      /* extern */
M2C_UNK func_02035428();                            /* extern */
extern M2C_UNK data_020b98f4;

void *func_020340bc(void *arg0) {
    void **temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b98f4;
    func_02035428();
    temp_r0 = M2C_FIELD(arg0, void ***, 0x18);
    if (temp_r0 != NULL) {
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
        }
        M2C_FIELD(arg0, void ***, 0x18) = NULL;
    }
    func_0202d26c(arg0);
    return arg0;
}
