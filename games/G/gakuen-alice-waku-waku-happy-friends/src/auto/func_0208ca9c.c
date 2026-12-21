#include "m2c.h"

M2C_UNK func_0202c0e8(void *);                      /* extern */
M2C_UNK func_02062d8c(void *);                      /* extern */
extern M2C_UNK data_0214bc14;

void *func_0208ca9c(void *arg0) {
    void *temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214bc14;
    temp_r4                        = M2C_FIELD(arg0, void **, 4);
    if (temp_r4 != NULL) {
        if (temp_r4 != NULL) {
            func_0202c0e8(temp_r4);
            func_02062d8c(temp_r4);
        }
        M2C_FIELD(arg0, void **, 4) = NULL;
    }
    func_02062d8c(arg0);
    return arg0;
}
