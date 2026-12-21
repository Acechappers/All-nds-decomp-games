#include "m2c.h"

M2C_UNK func_0202c8f8(void *);                      /* extern */
M2C_UNK func_0202cefc(void *);                      /* extern */
M2C_UNK func_020558b4();                            /* extern */
void *func_02062d74(M2C_UNK);                       /* extern */
M2C_UNK func_02062d8c(void *);                      /* extern */
M2C_UNK func_020ad8d8(void *);                      /* extern */
M2C_UNK func_020ae3e4();                            /* extern */
M2C_UNK func_020ae498(void *);                      /* extern */
M2C_UNK func_020aeaec(void *);                      /* extern */
extern M2C_UNK data_0214d8c8;
extern M2C_UNK data_0214d8d8;
extern M2C_UNK data_0214d8e8;
extern M2C_UNK data_0214d920;

void *func_020ac630(void *arg0) {
    void *temp_r0;
    void *temp_r6;
    void *temp_r7;
    void *temp_r7_2;

    func_020558b4();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0214d8e8;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_0214d920;
    M2C_FIELD(arg0, void **, 0x24)    = NULL;
    temp_r0                           = func_02062d74(0xA8);
    if (temp_r0 != NULL) {
        func_020ae3e4();
        func_0202c8f8(temp_r0 + 0x68);
        M2C_FIELD(temp_r0, M2C_UNK **, 0x98) = &data_0214d8d8;
        M2C_FIELD(temp_r0, s32 *, 0x9C)      = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0xA0) = &data_0214d8c8;
        M2C_FIELD(temp_r0, s32 *, 0xA4)      = 0;
    }
    temp_r6 = M2C_FIELD(arg0, void **, 0x24);
    if (temp_r0 != temp_r6) {
        if (temp_r6 != NULL) {
            if (temp_r6 != NULL) {
                M2C_FIELD(temp_r6, M2C_UNK **, 0xA0) = &data_0214d8c8;
                temp_r7                              = M2C_FIELD(temp_r6, void **, 0xA4);
                if (temp_r7 != NULL) {
                    if (temp_r7 != NULL) {
                        func_020aeaec(temp_r7);
                        func_02062d8c(temp_r7);
                    }
                    M2C_FIELD(temp_r6, void **, 0xA4) = NULL;
                }
                M2C_FIELD(temp_r6, M2C_UNK **, 0x98) = &data_0214d8d8;
                temp_r7_2                            = M2C_FIELD(temp_r6, void **, 0x9C);
                if (temp_r7_2 != NULL) {
                    if (temp_r7_2 != NULL) {
                        func_020ad8d8(temp_r7_2);
                        func_02062d8c(temp_r7_2);
                    }
                    M2C_FIELD(temp_r6, void **, 0x9C) = NULL;
                }
                func_0202cefc(temp_r6 + 0x68);
                func_020ae498(temp_r6);
                func_02062d8c(temp_r6);
            }
            M2C_FIELD(arg0, void **, 0x24) = NULL;
        }
        M2C_FIELD(arg0, void **, 0x24) = temp_r0;
    }
    return arg0;
}
