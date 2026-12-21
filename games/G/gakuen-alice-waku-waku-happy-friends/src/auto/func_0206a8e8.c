#include "m2c.h"

M2C_UNK func_0202cefc(void *);                      /* extern */
M2C_UNK func_02062d8c(void *);                      /* extern */
extern M2C_UNK data_02149dc4;
extern M2C_UNK data_0214a268;

void *func_0206a8e8(void *arg0) {
    void *temp_r4;
    void *temp_r5;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214a268;
    temp_r4                        = M2C_FIELD(arg0, void **, 4);
    if (temp_r4 != NULL) {
        if (temp_r4 != NULL) {
            M2C_FIELD(temp_r4, M2C_UNK **, 0x34) = &data_02149dc4;
            temp_r5                              = M2C_FIELD(temp_r4, void **, 0x38);
            if (temp_r5 != NULL) {
                if (temp_r5 != NULL) {
                    func_0202cefc(temp_r5);
                    func_02062d8c(temp_r5);
                }
                M2C_FIELD(temp_r4, void **, 0x38) = NULL;
            }
            func_02062d8c(temp_r4);
        }
        M2C_FIELD(arg0, void **, 4) = NULL;
    }
    func_02062d8c(arg0);
    return arg0;
}
