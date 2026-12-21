#include "m2c.h"

M2C_UNK func_02062d8c(void *);                      /* extern */
M2C_UNK func_02067b5c(void *);                      /* extern */
M2C_UNK func_02069f60(void *);                      /* extern */
M2C_UNK func_0206a75c(void *);                      /* extern */
M2C_UNK func_0206b694(void *);                      /* extern */
extern M2C_UNK data_0214a2d0;
extern M2C_UNK data_0214a2e0;
extern M2C_UNK data_0214a2f0;
extern M2C_UNK data_0214a300;
extern M2C_UNK data_0214a354;

void *func_0206ae10(void *arg0) {
    void **temp_r0;
    void *temp_r4;
    void *temp_r6;
    void *temp_r6_2;
    void *temp_r6_3;

    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &data_0214a354;
    temp_r4                           = M2C_FIELD(arg0, void **, 0x2C);
    if (temp_r4 != NULL) {
        if (temp_r4 != NULL) {
            M2C_FIELD(temp_r4, M2C_UNK **, 0x1C) = &data_0214a2d0;
            temp_r0                              = M2C_FIELD(temp_r4, void ***, 0x20);
            if (temp_r0 != NULL) {
                if (temp_r0 != NULL) {
                    M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
                }
                M2C_FIELD(temp_r4, void ***, 0x20) = NULL;
            }
            M2C_FIELD(temp_r4, M2C_UNK **, 0x14) = &data_0214a2e0;
            temp_r6                              = M2C_FIELD(temp_r4, void **, 0x18);
            if (temp_r6 != NULL) {
                if (temp_r6 != NULL) {
                    func_0206b694(temp_r6);
                    func_02062d8c(temp_r6);
                }
                M2C_FIELD(temp_r4, void **, 0x18) = NULL;
            }
            M2C_FIELD(temp_r4, M2C_UNK **, 0xC) = &data_0214a2f0;
            temp_r6_2                           = M2C_FIELD(temp_r4, void **, 0x10);
            if (temp_r6_2 != NULL) {
                if (temp_r6_2 != NULL) {
                    func_02069f60(temp_r6_2);
                    func_02062d8c(temp_r6_2);
                }
                M2C_FIELD(temp_r4, void **, 0x10) = NULL;
            }
            M2C_FIELD(temp_r4, M2C_UNK **, 4) = &data_0214a300;
            temp_r6_3                         = M2C_FIELD(temp_r4, void **, 8);
            if (temp_r6_3 != NULL) {
                if (temp_r6_3 != NULL) {
                    func_0206a75c(temp_r6_3);
                    func_02062d8c(temp_r6_3);
                }
                M2C_FIELD(temp_r4, void **, 8) = NULL;
            }
            func_02062d8c(temp_r4);
        }
        M2C_FIELD(arg0, void **, 0x2C) = NULL;
    }
    func_02067b5c(arg0);
    func_02062d8c(arg0);
    return arg0;
}
