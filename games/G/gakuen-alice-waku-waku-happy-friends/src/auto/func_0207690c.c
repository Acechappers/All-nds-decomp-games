#include "m2c.h"

M2C_UNK func_0202ac7c(void *);                      /* extern */
M2C_UNK func_0202acb4(void *);                      /* extern */
M2C_UNK func_02062d8c(void *);                      /* extern */
M2C_UNK func_02076598(void *);                      /* extern */
extern M2C_UNK data_0213e0f8;
extern M2C_UNK data_0213e278;
extern M2C_UNK data_0214aa50;

void *func_0207690c(void *arg0) {
    void **temp_r0;
    void **temp_r0_2;
    void *temp_r4;
    void *temp_r6;

    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_0214aa50;
    temp_r4                          = M2C_FIELD(arg0, void **, 0x10);
    if (temp_r4 != NULL) {
        if (temp_r4 != NULL) {
            func_0202ac7c(M2C_FIELD(temp_r4, void **, 0x14));
            M2C_FIELD(temp_r4, M2C_UNK **, 0x10) = &data_0213e278;
            temp_r6                              = M2C_FIELD(temp_r4, void **, 0x14);
            if (temp_r6 != NULL) {
                if (temp_r6 != NULL) {
                    func_0202acb4(temp_r6);
                    func_02062d8c(temp_r6);
                }
                M2C_FIELD(temp_r4, void **, 0x14) = NULL;
            }
            M2C_FIELD(temp_r4, M2C_UNK **, 8) = &data_0213e0f8;
            temp_r0                           = M2C_FIELD(temp_r4, void ***, 0xC);
            if (temp_r0 != NULL) {
                if (temp_r0 != NULL) {
                    M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
                }
                M2C_FIELD(temp_r4, void ***, 0xC) = NULL;
            }
            M2C_FIELD(temp_r4, M2C_UNK **, 0) = &data_0213e0f8;
            temp_r0_2                         = M2C_FIELD(temp_r4, void ***, 4);
            if (temp_r0_2 != NULL) {
                if (temp_r0_2 != NULL) {
                    M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
                }
                M2C_FIELD(temp_r4, void ***, 4) = NULL;
            }
            func_02062d8c(temp_r4);
        }
        M2C_FIELD(arg0, void **, 0x10) = NULL;
    }
    func_02076598(arg0);
    func_02062d8c(arg0);
    return arg0;
}
