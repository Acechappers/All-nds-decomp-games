#include "m2c.h"

M2C_UNK func_0202cefc(void *);                      /* extern */
M2C_UNK func_02062d8c(void *);                      /* extern */
M2C_UNK func_020ad8d8(void *);                      /* extern */
M2C_UNK func_020ae498(void *);                      /* extern */
M2C_UNK func_020aeaec(void *);                      /* extern */
extern M2C_UNK data_0214d8c8;
extern M2C_UNK data_0214d8d8;
extern M2C_UNK data_0214d920;

void *func_020ac930(void *arg0) {
    void *temp_r5;
    void *temp_r6;
    void *temp_r6_2;

    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_0214d920;
    temp_r5                           = M2C_FIELD(arg0, void **, 0x24);
    if (temp_r5 != NULL) {
        if (temp_r5 != NULL) {
            M2C_FIELD(temp_r5, M2C_UNK **, 0xA0) = &data_0214d8c8;
            temp_r6                              = M2C_FIELD(temp_r5, void **, 0xA4);
            if (temp_r6 != NULL) {
                if (temp_r6 != NULL) {
                    func_020aeaec(temp_r6);
                    func_02062d8c(temp_r6);
                }
                M2C_FIELD(temp_r5, void **, 0xA4) = NULL;
            }
            M2C_FIELD(temp_r5, M2C_UNK **, 0x98) = &data_0214d8d8;
            temp_r6_2                            = M2C_FIELD(temp_r5, void **, 0x9C);
            if (temp_r6_2 != NULL) {
                if (temp_r6_2 != NULL) {
                    func_020ad8d8(temp_r6_2);
                    func_02062d8c(temp_r6_2);
                }
                M2C_FIELD(temp_r5, void **, 0x9C) = NULL;
            }
            func_0202cefc(temp_r5 + 0x68);
            func_020ae498(temp_r5);
            func_02062d8c(temp_r5);
        }
        M2C_FIELD(arg0, void **, 0x24) = NULL;
    }
    func_02062d8c(arg0);
    return arg0;
}
