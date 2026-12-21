#include "m2c.h"

M2C_UNK func_02019854(s32, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_0202f464(void *);                      /* extern */
M2C_UNK func_02062d8c(void *);                      /* extern */
extern M2C_UNK data_0213db4c;
extern M2C_UNK data_0214a6ec;
extern M2C_UNK func_0202e284;

void *func_020704b0(void *arg0) {
    void *temp_r4;
    void *temp_r5;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214a6ec;
    temp_r4                        = M2C_FIELD(arg0, void **, 4);
    if (temp_r4 != NULL) {
        if (temp_r4 != NULL) {
            func_02019854(temp_r4 + 0xC, 2, 8, &func_0202e284);
            M2C_FIELD(temp_r4, M2C_UNK **, 4) = &data_0213db4c;
            temp_r5                           = M2C_FIELD(temp_r4, void **, 8);
            if (temp_r5 != NULL) {
                if (temp_r5 != NULL) {
                    func_0202f464(temp_r5);
                    func_02062d8c(temp_r5);
                }
                M2C_FIELD(temp_r4, void **, 8) = NULL;
            }
            func_02062d8c(temp_r4);
        }
        M2C_FIELD(arg0, void **, 4) = NULL;
    }
    func_02062d8c(arg0);
    return arg0;
}
