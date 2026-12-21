#include "m2c.h"

M2C_UNK func_02062d8c(void *);                      /* extern */
M2C_UNK func_02067f74(void *);                      /* extern */
extern M2C_UNK data_0214a8b0;
extern M2C_UNK data_0214a8e4;

void *func_020726b0(void *arg0) {
    void *temp_r4;
    void *temp_r5;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214a8e4;
    temp_r4                        = M2C_FIELD(arg0, void **, 4);
    if (temp_r4 != NULL) {
        if (temp_r4 != NULL) {
            M2C_FIELD(temp_r4, M2C_UNK **, 0) = &data_0214a8b0;
            temp_r5                           = M2C_FIELD(temp_r4, void **, 4);
            if (temp_r5 != NULL) {
                if (temp_r5 != NULL) {
                    func_02067f74(temp_r5);
                    func_02062d8c(temp_r5);
                }
                M2C_FIELD(temp_r4, void **, 4) = NULL;
            }
            func_02062d8c(temp_r4);
        }
        M2C_FIELD(arg0, void **, 4) = NULL;
    }
    func_02062d8c(arg0);
    return arg0;
}
