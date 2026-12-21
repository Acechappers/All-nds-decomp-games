#include "m2c.h"

M2C_UNK func_02055a14(s32);                         /* extern */
void *func_02062d74(M2C_UNK);                       /* extern */
M2C_UNK func_02062d8c(void *);                      /* extern */
M2C_UNK func_02067a80();                            /* extern */
M2C_UNK func_02069f60(void *);                      /* extern */
M2C_UNK func_0206a75c(void *);                      /* extern */
M2C_UNK func_0206b694(void *);                      /* extern */
extern M2C_UNK data_0214a2d0;
extern M2C_UNK data_0214a2e0;
extern M2C_UNK data_0214a2f0;
extern M2C_UNK data_0214a300;
extern M2C_UNK data_0214a310;
extern M2C_UNK data_0214a340;
extern M2C_UNK data_0214a354;

void *func_0206a960(void *arg0) {
    void **temp_r0_2;
    void *temp_r0;
    void *temp_r5;
    void *temp_r7;
    void *temp_r7_2;
    void *temp_r7_3;

    func_02067a80();
    func_02055a14(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0214a310;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &data_0214a340;
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &data_0214a354;
    M2C_FIELD(arg0, void **, 0x2C)    = NULL;
    temp_r0                           = func_02062d74(0x28);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 0)         = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 4)    = &data_0214a300;
        M2C_FIELD(temp_r0, s32 *, 8)         = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0xC)  = &data_0214a2f0;
        M2C_FIELD(temp_r0, s32 *, 0x10)      = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x14) = &data_0214a2e0;
        M2C_FIELD(temp_r0, s32 *, 0x18)      = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x1C) = &data_0214a2d0;
        M2C_FIELD(temp_r0, s32 *, 0x20)      = 0;
        M2C_FIELD(temp_r0, s32 *, 0x24)      = 0;
    }
    temp_r5 = M2C_FIELD(arg0, void **, 0x2C);
    if (temp_r0 != temp_r5) {
        if (temp_r5 != NULL) {
            if (temp_r5 != NULL) {
                M2C_FIELD(temp_r5, M2C_UNK **, 0x1C) = &data_0214a2d0;
                temp_r0_2                            = M2C_FIELD(temp_r5, void ***, 0x20);
                if (temp_r0_2 != NULL) {
                    if (temp_r0_2 != NULL) {
                        M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
                    }
                    M2C_FIELD(temp_r5, void ***, 0x20) = NULL;
                }
                M2C_FIELD(temp_r5, M2C_UNK **, 0x14) = &data_0214a2e0;
                temp_r7                              = M2C_FIELD(temp_r5, void **, 0x18);
                if (temp_r7 != NULL) {
                    if (temp_r7 != NULL) {
                        func_0206b694(temp_r7);
                        func_02062d8c(temp_r7);
                    }
                    M2C_FIELD(temp_r5, void **, 0x18) = NULL;
                }
                M2C_FIELD(temp_r5, M2C_UNK **, 0xC) = &data_0214a2f0;
                temp_r7_2                           = M2C_FIELD(temp_r5, void **, 0x10);
                if (temp_r7_2 != NULL) {
                    if (temp_r7_2 != NULL) {
                        func_02069f60(temp_r7_2);
                        func_02062d8c(temp_r7_2);
                    }
                    M2C_FIELD(temp_r5, void **, 0x10) = NULL;
                }
                M2C_FIELD(temp_r5, M2C_UNK **, 4) = &data_0214a300;
                temp_r7_3                         = M2C_FIELD(temp_r5, void **, 8);
                if (temp_r7_3 != NULL) {
                    if (temp_r7_3 != NULL) {
                        func_0206a75c(temp_r7_3);
                        func_02062d8c(temp_r7_3);
                    }
                    M2C_FIELD(temp_r5, void **, 8) = NULL;
                }
                func_02062d8c(temp_r5);
            }
            M2C_FIELD(arg0, void **, 0x2C) = NULL;
        }
        M2C_FIELD(arg0, void **, 0x2C) = temp_r0;
    }
    return arg0;
}
