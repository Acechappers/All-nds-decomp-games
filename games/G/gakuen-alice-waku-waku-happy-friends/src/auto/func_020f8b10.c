#include "m2c.h"

M2C_UNK func_0202cefc(void *);                      /* extern */
M2C_UNK func_02062d8c(void *);                      /* extern */
extern void *data_0216382c;

s32 func_020f8b10(s32 arg0) {
    void *temp_r5;

    if (data_0216382c != NULL) {
        temp_r5 = M2C_FIELD(data_0216382c, void **, 4);
        if (temp_r5 != NULL) {
            func_0202cefc(temp_r5);
            func_02062d8c(temp_r5);
        }
        M2C_FIELD(data_0216382c, void **, 4) = NULL;
        func_02062d8c(data_0216382c);
        data_0216382c = NULL;
    }
    return arg0;
}
