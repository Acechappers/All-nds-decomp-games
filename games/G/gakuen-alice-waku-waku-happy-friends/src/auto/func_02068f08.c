#include "m2c.h"

M2C_UNK func_02062d8c(void *);                      /* extern */
M2C_UNK func_02067b5c(void *);                      /* extern */
M2C_UNK func_02068520(void *);                      /* extern */
M2C_UNK func_02068a40(void *);                      /* extern */
M2C_UNK func_020696c0(void *);                      /* extern */
extern M2C_UNK data_02149fa8;
extern M2C_UNK data_02149fb8;
extern M2C_UNK data_02149fc8;
extern M2C_UNK data_0214a01c;

void *func_02068f08(void *arg0) {
    void *temp_r4;
    void *temp_r6;
    void *temp_r6_2;
    void *temp_r6_3;

    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &data_0214a01c;
    temp_r4                           = M2C_FIELD(arg0, void **, 0x2C);
    if (temp_r4 != NULL) {
        if (temp_r4 != NULL) {
            M2C_FIELD(temp_r4, M2C_UNK **, 0x18) = &data_02149fa8;
            temp_r6                              = M2C_FIELD(temp_r4, void **, 0x1C);
            if (temp_r6 != NULL) {
                if (temp_r6 != NULL) {
                    func_020696c0(temp_r6);
                    func_02062d8c(temp_r6);
                }
                M2C_FIELD(temp_r4, void **, 0x1C) = NULL;
            }
            M2C_FIELD(temp_r4, M2C_UNK **, 0x10) = &data_02149fb8;
            temp_r6_2                            = M2C_FIELD(temp_r4, void **, 0x14);
            if (temp_r6_2 != NULL) {
                if (temp_r6_2 != NULL) {
                    func_02068520(temp_r6_2);
                    func_02062d8c(temp_r6_2);
                }
                M2C_FIELD(temp_r4, void **, 0x14) = NULL;
            }
            M2C_FIELD(temp_r4, M2C_UNK **, 8) = &data_02149fc8;
            temp_r6_3                         = M2C_FIELD(temp_r4, void **, 0xC);
            if (temp_r6_3 != NULL) {
                if (temp_r6_3 != NULL) {
                    func_02068a40(temp_r6_3);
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
