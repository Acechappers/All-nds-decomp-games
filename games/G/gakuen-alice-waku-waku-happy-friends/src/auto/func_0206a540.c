#include "m2c.h"

M2C_UNK func_02019854(s32, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_02062d8c(void *);                      /* extern */
extern M2C_UNK data_0214a244;
extern M2C_UNK func_0202d440;

void *func_0206a540(void *arg0) {
    void *temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214a244;
    temp_r4                        = M2C_FIELD(arg0, void **, 4);
    if (temp_r4 != NULL) {
        if (temp_r4 != NULL) {
            func_02019854(temp_r4 + 0x78, 4, 8, &func_0202d440);
            func_02019854(temp_r4 + 0x58, 4, 8, &func_0202d440);
            func_02062d8c(temp_r4);
        }
        M2C_FIELD(arg0, void **, 4) = NULL;
    }
    func_02062d8c(arg0);
    return arg0;
}
