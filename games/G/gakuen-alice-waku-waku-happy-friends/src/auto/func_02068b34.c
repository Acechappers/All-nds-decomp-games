#include "m2c.h"

M2C_UNK func_02055a14(s32);                         /* extern */
void *func_02062d74(M2C_UNK);                       /* extern */
M2C_UNK func_02062d8c(void *);                      /* extern */
M2C_UNK func_02067a80();                            /* extern */
M2C_UNK func_02068520(void *);                      /* extern */
M2C_UNK func_02068a40(void *);                      /* extern */
M2C_UNK func_020696c0(void *);                      /* extern */
extern M2C_UNK data_02149fa8;
extern M2C_UNK data_02149fb8;
extern M2C_UNK data_02149fc8;
extern M2C_UNK data_02149fd8;
extern M2C_UNK data_0214a008;
extern M2C_UNK data_0214a01c;

void *func_02068b34(void *arg0) {
    void *temp_r0;
    void *temp_r5;
    void *temp_r7;
    void *temp_r7_2;
    void *temp_r7_3;

    func_02067a80();
    func_02055a14(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02149fd8;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &data_0214a008;
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &data_0214a01c;
    M2C_FIELD(arg0, void **, 0x2C)    = NULL;
    temp_r0                           = func_02062d74(0x20);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 0)         = 0;
        M2C_FIELD(temp_r0, s32 *, 4)         = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 8)    = &data_02149fc8;
        M2C_FIELD(temp_r0, s32 *, 0xC)       = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x10) = &data_02149fb8;
        M2C_FIELD(temp_r0, s32 *, 0x14)      = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x18) = &data_02149fa8;
        M2C_FIELD(temp_r0, s32 *, 0x1C)      = 0;
    }
    temp_r5 = M2C_FIELD(arg0, void **, 0x2C);
    if (temp_r0 != temp_r5) {
        if (temp_r5 != NULL) {
            if (temp_r5 != NULL) {
                M2C_FIELD(temp_r5, M2C_UNK **, 0x18) = &data_02149fa8;
                temp_r7                              = M2C_FIELD(temp_r5, void **, 0x1C);
                if (temp_r7 != NULL) {
                    if (temp_r7 != NULL) {
                        func_020696c0(temp_r7);
                        func_02062d8c(temp_r7);
                    }
                    M2C_FIELD(temp_r5, void **, 0x1C) = NULL;
                }
                M2C_FIELD(temp_r5, M2C_UNK **, 0x10) = &data_02149fb8;
                temp_r7_2                            = M2C_FIELD(temp_r5, void **, 0x14);
                if (temp_r7_2 != NULL) {
                    if (temp_r7_2 != NULL) {
                        func_02068520(temp_r7_2);
                        func_02062d8c(temp_r7_2);
                    }
                    M2C_FIELD(temp_r5, void **, 0x14) = NULL;
                }
                M2C_FIELD(temp_r5, M2C_UNK **, 8) = &data_02149fc8;
                temp_r7_3                         = M2C_FIELD(temp_r5, void **, 0xC);
                if (temp_r7_3 != NULL) {
                    if (temp_r7_3 != NULL) {
                        func_02068a40(temp_r7_3);
                        func_02062d8c(temp_r7_3);
                    }
                    M2C_FIELD(temp_r5, void **, 0xC) = NULL;
                }
                func_02062d8c(temp_r5);
            }
            M2C_FIELD(arg0, void **, 0x2C) = NULL;
        }
        M2C_FIELD(arg0, void **, 0x2C) = temp_r0;
    }
    return arg0;
}
