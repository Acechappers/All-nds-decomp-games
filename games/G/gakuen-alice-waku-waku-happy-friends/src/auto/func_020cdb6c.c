#include "m2c.h"

M2C_UNK func_020558b4();                            /* extern */
void *func_02062d74(M2C_UNK);                       /* extern */
M2C_UNK func_02062d8c(void *);                      /* extern */
extern M2C_UNK data_0213d6b4;
extern M2C_UNK data_0214b4b0;
extern M2C_UNK data_0214e464;
extern M2C_UNK data_0214e49c;

void *func_020cdb6c(void *arg0) {
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;
    void **temp_r0_5;
    void **temp_r0_6;
    void *temp_r0;
    void *temp_r5;

    func_020558b4();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0214e464;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_0214e49c;
    M2C_FIELD(arg0, void **, 0x24)    = NULL;
    temp_r0                           = func_02062d74(0x60);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0)    = &data_0213d6b4;
        M2C_FIELD(temp_r0, s32 *, 4)         = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 8)    = &data_0213d6b4;
        M2C_FIELD(temp_r0, s32 *, 0xC)       = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x10) = &data_0213d6b4;
        M2C_FIELD(temp_r0, s32 *, 0x14)      = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x18) = &data_0213d6b4;
        M2C_FIELD(temp_r0, s32 *, 0x1C)      = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x20) = &data_0214b4b0;
        M2C_FIELD(temp_r0, s32 *, 0x24)      = 0;
    }
    temp_r5 = M2C_FIELD(arg0, void **, 0x24);
    if (temp_r0 != temp_r5) {
        if (temp_r5 != NULL) {
            if (temp_r5 != NULL) {
                M2C_FIELD(temp_r5, M2C_UNK **, 0x20) = &data_0214b4b0;
                temp_r0_2                            = M2C_FIELD(temp_r5, void ***, 0x24);
                if (temp_r0_2 != NULL) {
                    if (temp_r0_2 != NULL) {
                        M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
                    }
                    M2C_FIELD(temp_r5, void ***, 0x24) = NULL;
                }
                M2C_FIELD(temp_r5, M2C_UNK **, 0x18) = &data_0213d6b4;
                temp_r0_3                            = M2C_FIELD(temp_r5, void ***, 0x1C);
                if (temp_r0_3 != NULL) {
                    if (temp_r0_3 != NULL) {
                        M2C_FIELD(*temp_r0_3, M2C_UNK(**)(), 4)(temp_r0_3);
                    }
                    M2C_FIELD(temp_r5, void ***, 0x1C) = NULL;
                }
                M2C_FIELD(temp_r5, M2C_UNK **, 0x10) = &data_0213d6b4;
                temp_r0_4                            = M2C_FIELD(temp_r5, void ***, 0x14);
                if (temp_r0_4 != NULL) {
                    if (temp_r0_4 != NULL) {
                        M2C_FIELD(*temp_r0_4, M2C_UNK(**)(), 4)(temp_r0_4);
                    }
                    M2C_FIELD(temp_r5, void ***, 0x14) = NULL;
                }
                M2C_FIELD(temp_r5, M2C_UNK **, 8) = &data_0213d6b4;
                temp_r0_5                         = M2C_FIELD(temp_r5, void ***, 0xC);
                if (temp_r0_5 != NULL) {
                    if (temp_r0_5 != NULL) {
                        M2C_FIELD(*temp_r0_5, M2C_UNK(**)(), 4)(temp_r0_5);
                    }
                    M2C_FIELD(temp_r5, void ***, 0xC) = NULL;
                }
                M2C_FIELD(temp_r5, M2C_UNK **, 0) = &data_0213d6b4;
                temp_r0_6                         = M2C_FIELD(temp_r5, void ***, 4);
                if (temp_r0_6 != NULL) {
                    if (temp_r0_6 != NULL) {
                        M2C_FIELD(*temp_r0_6, M2C_UNK(**)(), 4)(temp_r0_6);
                    }
                    M2C_FIELD(temp_r5, void ***, 4) = NULL;
                }
                func_02062d8c(temp_r5);
            }
            M2C_FIELD(arg0, void **, 0x24) = NULL;
        }
        M2C_FIELD(arg0, void **, 0x24) = temp_r0;
    }
    return arg0;
}
