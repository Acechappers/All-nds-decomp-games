#include "m2c.h"

M2C_UNK func_02028f38(void *);                      /* extern */
M2C_UNK func_02062d8c(void *);                      /* extern */
extern M2C_UNK data_0213d6a4;
extern M2C_UNK data_0215081c;

void *func_02106ae8(void *arg0) {
    void *temp_r4;
    void *temp_r5;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215081c;
    temp_r4                        = M2C_FIELD(arg0, void **, 8);
    if (temp_r4 != NULL) {
        M2C_FIELD(temp_r4, M2C_UNK **, 0) = &data_0213d6a4;
        temp_r5                           = M2C_FIELD(temp_r4, void **, 4);
        if (temp_r5 != NULL) {
            if (temp_r5 != NULL) {
                func_02028f38(temp_r5);
                func_02062d8c(temp_r5);
            }
            M2C_FIELD(temp_r4, void **, 4) = NULL;
        }
        func_02062d8c(temp_r4);
    }
    M2C_FIELD(arg0, void **, 8) = NULL;
    M2C_FIELD(arg0, s32 *, 4)   = 0;
    func_02062d8c(arg0);
    return arg0;
}
