#include "m2c.h"

void *func_02062d74(M2C_UNK);                       /* extern */
M2C_UNK func_02062d8c(void *);                      /* extern */
M2C_UNK func_02067f74(void *);                      /* extern */
M2C_UNK func_02072684(void *);                      /* extern */
M2C_UNK func_02072798();                            /* extern */
extern M2C_UNK data_0214a8b0;
extern M2C_UNK data_0214a8c0;
extern M2C_UNK data_0214a8d4;
extern M2C_UNK data_0214a8e4;
extern void *data_021623c8;

void *func_02072344(void *arg0) {
    void *temp_r0;
    void *temp_r6;
    void *temp_r7;

    func_02072798();
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_0214a8c0;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C)  = &data_0214a8d4;
    M2C_FIELD(arg0, M2C_UNK **, 0x258) = &data_0214a8e4;
    M2C_FIELD(arg0, void **, 0x25C)    = NULL;
    data_021623c8                      = arg0;
    temp_r0                            = func_02062d74(8);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_0214a8b0;
        M2C_FIELD(temp_r0, s32 *, 4)      = 0;
    }
    temp_r6 = M2C_FIELD(arg0, void **, 0x25C);
    if (temp_r0 != temp_r6) {
        if (temp_r6 != NULL) {
            if (temp_r6 != NULL) {
                M2C_FIELD(temp_r6, M2C_UNK **, 0) = &data_0214a8b0;
                temp_r7                           = M2C_FIELD(temp_r6, void **, 4);
                if (temp_r7 != NULL) {
                    if (temp_r7 != NULL) {
                        func_02067f74(temp_r7);
                        func_02062d8c(temp_r7);
                    }
                    M2C_FIELD(temp_r6, void **, 4) = NULL;
                }
                func_02062d8c(temp_r6);
            }
            M2C_FIELD(arg0, void **, 0x25C) = NULL;
        }
        M2C_FIELD(arg0, void **, 0x25C) = temp_r0;
    }
    func_02072684(arg0);
    return arg0;
}
