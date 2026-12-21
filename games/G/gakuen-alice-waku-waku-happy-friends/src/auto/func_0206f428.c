#include "m2c.h"

M2C_UNK func_02062d8c(void *);                      /* extern */
M2C_UNK func_02067b5c(void *);                      /* extern */
M2C_UNK func_0206e7d0(void *);                      /* extern */
M2C_UNK func_0206ef60(void *);                      /* extern */
M2C_UNK func_0206fb68(void *);                      /* extern */
extern M2C_UNK data_0214a61c;
extern M2C_UNK data_0214a62c;
extern M2C_UNK data_0214a63c;
extern M2C_UNK data_0214a690;

void *func_0206f428(void *arg0) {
    void *temp_r4;
    void *temp_r6;
    void *temp_r6_2;
    void *temp_r6_3;

    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &data_0214a690;
    temp_r4                           = M2C_FIELD(arg0, void **, 0x2C);
    if (temp_r4 != NULL) {
        if (temp_r4 != NULL) {
            M2C_FIELD(temp_r4, M2C_UNK **, 0x18) = &data_0214a61c;
            temp_r6                              = M2C_FIELD(temp_r4, void **, 0x1C);
            if (temp_r6 != NULL) {
                if (temp_r6 != NULL) {
                    func_0206fb68(temp_r6);
                    func_02062d8c(temp_r6);
                }
                M2C_FIELD(temp_r4, void **, 0x1C) = NULL;
            }
            M2C_FIELD(temp_r4, M2C_UNK **, 0x10) = &data_0214a62c;
            temp_r6_2                            = M2C_FIELD(temp_r4, void **, 0x14);
            if (temp_r6_2 != NULL) {
                if (temp_r6_2 != NULL) {
                    func_0206e7d0(temp_r6_2);
                    func_02062d8c(temp_r6_2);
                }
                M2C_FIELD(temp_r4, void **, 0x14) = NULL;
            }
            M2C_FIELD(temp_r4, M2C_UNK **, 8) = &data_0214a63c;
            temp_r6_3                         = M2C_FIELD(temp_r4, void **, 0xC);
            if (temp_r6_3 != NULL) {
                if (temp_r6_3 != NULL) {
                    func_0206ef60(temp_r6_3);
                    func_02062d8c(temp_r6_3);
                }
                M2C_FIELD(temp_r4, void **, 0xC) = NULL;
            }
            func_02062d8c(temp_r4);
        }
        M2C_FIELD(arg0, void **, 0x2C) = NULL;
    }
    func_02067b5c(arg0);
    func_02062d8c(arg0);
    return arg0;
}
