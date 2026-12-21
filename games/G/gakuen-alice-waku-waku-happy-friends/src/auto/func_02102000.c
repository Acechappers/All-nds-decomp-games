#include "m2c.h"

M2C_UNK func_02062d8c(void *);                      /* extern */
extern M2C_UNK data_021504c0;

void *func_02102000(void *arg0) {
    void **temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021504c0;
    temp_r0                        = M2C_FIELD(arg0, void ***, 0x24);
    if (temp_r0 != NULL) {
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
        }
        M2C_FIELD(arg0, void ***, 0x24) = NULL;
    }
    func_02062d8c(arg0);
    return arg0;
}
