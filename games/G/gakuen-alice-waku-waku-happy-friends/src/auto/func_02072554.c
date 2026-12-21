#include "m2c.h"

M2C_UNK func_02062d8c(void *);                      /* extern */
M2C_UNK func_02067f74(void *);                      /* extern */
M2C_UNK func_02072838(void *);                      /* extern */
extern M2C_UNK data_0214a8b0;
extern M2C_UNK data_0214a8e4;
extern s32 data_021623c8;

void *func_02072554(void *arg0) {
    void *temp_r5;
    void *temp_r6;

    data_021623c8                      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x258) = &data_0214a8e4;
    temp_r5                            = M2C_FIELD(arg0, void **, 0x25C);
    if (temp_r5 != NULL) {
        if (temp_r5 != NULL) {
            M2C_FIELD(temp_r5, M2C_UNK **, 0) = &data_0214a8b0;
            temp_r6                           = M2C_FIELD(temp_r5, void **, 4);
            if (temp_r6 != NULL) {
                if (temp_r6 != NULL) {
                    func_02067f74(temp_r6);
                    func_02062d8c(temp_r6);
                }
                M2C_FIELD(temp_r5, void **, 4) = NULL;
            }
            func_02062d8c(temp_r5);
        }
        M2C_FIELD(arg0, void **, 0x25C) = NULL;
    }
    func_02072838(arg0);
    func_02062d8c(arg0);
    return arg0;
}
