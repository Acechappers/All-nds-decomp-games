#include "m2c.h"

M2C_UNK func_0205fde0(void *);                      /* extern */
M2C_UNK func_02062d8c(void *);                      /* extern */
extern M2C_UNK data_02149918;

void *func_0205da48(void *arg0) {
    void *temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02149918;
    temp_r4                        = M2C_FIELD(arg0, void **, 8);
    if (temp_r4 != NULL) {
        func_0205fde0(temp_r4);
        func_02062d8c(temp_r4);
    }
    M2C_FIELD(arg0, void **, 8) = NULL;
    M2C_FIELD(arg0, s32 *, 4)   = 0;
    func_02062d8c(arg0);
    return arg0;
}
