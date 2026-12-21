#include "m2c.h"

M2C_UNK func_0205fe38(void *);                      /* extern */
M2C_UNK func_02062d8c(void *);                      /* extern */
extern M2C_UNK data_02149948;

void *func_0205d9b8(void *arg0) {
    void *temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02149948;
    temp_r4                        = M2C_FIELD(arg0, void **, 8);
    if (temp_r4 != NULL) {
        func_0205fe38(temp_r4);
        func_02062d8c(temp_r4);
    }
    M2C_FIELD(arg0, void **, 8) = NULL;
    M2C_FIELD(arg0, s32 *, 4)   = 0;
    func_02062d8c(arg0);
    return arg0;
}
