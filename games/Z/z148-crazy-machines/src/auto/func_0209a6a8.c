#include "m2c.h"

M2C_UNK func_020a1dbc(void *);                      /* extern */
M2C_UNK func_020cd140(void *);                      /* extern */
extern M2C_UNK data_02102560;

void *func_0209a6a8(void *arg0) {
    void **temp_r0;

    temp_r0                        = M2C_FIELD(arg0, void ***, 0x214);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02102560;
    if (temp_r0 != NULL) {
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(), 8)(temp_r0);
        }
        M2C_FIELD(arg0, void ***, 0x214) = NULL;
    }
    func_020a1dbc(arg0);
    func_020cd140(arg0);
    return arg0;
}
