#include "m2c.h"

M2C_UNK func_02062d8c(void *);                      /* extern */
M2C_UNK func_02072838(void *);                      /* extern */
extern M2C_UNK data_02149cbc;
extern s32 data_021623bc;

void *func_02064ef0(void *arg0) {
    void **temp_r0;

    data_021623bc                      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x258) = &data_02149cbc;
    temp_r0                            = M2C_FIELD(arg0, void ***, 0x25C);
    if (temp_r0 != NULL) {
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
        }
        M2C_FIELD(arg0, void ***, 0x25C) = NULL;
    }
    func_02072838(arg0);
    func_02062d8c(arg0);
    return arg0;
}
