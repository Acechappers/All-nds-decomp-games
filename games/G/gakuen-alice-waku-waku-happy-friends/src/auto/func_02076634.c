#include "m2c.h"

M2C_UNK func_0202ac7c(void *);                      /* extern */
M2C_UNK func_0202acb4(void *);                      /* extern */
void *func_02062d74(M2C_UNK);                       /* extern */
M2C_UNK func_02062d8c(void *);                      /* extern */
M2C_UNK func_020764a4();                            /* extern */
extern M2C_UNK data_0213e0f8;
extern M2C_UNK data_0213e278;
extern M2C_UNK data_0214aa2c;
extern M2C_UNK data_0214aa50;

void *func_02076634(void *arg0) {
    void **temp_r0_2;
    void **temp_r0_3;
    void *temp_r0;
    void *temp_r5;
    void *temp_r7;

    func_020764a4();
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_0214aa2c;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_0214aa50;
    M2C_FIELD(arg0, void **, 0x10)   = NULL;
    temp_r0                          = func_02062d74(0x18);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0)    = &data_0213e0f8;
        M2C_FIELD(temp_r0, s32 *, 4)         = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 8)    = &data_0213e0f8;
        M2C_FIELD(temp_r0, s32 *, 0xC)       = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x10) = &data_0213e278;
        M2C_FIELD(temp_r0, s32 *, 0x14)      = 0;
    }
    temp_r5 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_r0 != temp_r5) {
        if (temp_r5 != NULL) {
            if (temp_r5 != NULL) {
                func_0202ac7c(M2C_FIELD(temp_r5, void **, 0x14));
                M2C_FIELD(temp_r5, M2C_UNK **, 0x10) = &data_0213e278;
                temp_r7                              = M2C_FIELD(temp_r5, void **, 0x14);
                if (temp_r7 != NULL) {
                    if (temp_r7 != NULL) {
                        func_0202acb4(temp_r7);
                        func_02062d8c(temp_r7);
                    }
                    M2C_FIELD(temp_r5, void **, 0x14) = NULL;
                }
                M2C_FIELD(temp_r5, M2C_UNK **, 8) = &data_0213e0f8;
                temp_r0_2                         = M2C_FIELD(temp_r5, void ***, 0xC);
                if (temp_r0_2 != NULL) {
                    if (temp_r0_2 != NULL) {
                        M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
                    }
                    M2C_FIELD(temp_r5, void ***, 0xC) = NULL;
                }
                M2C_FIELD(temp_r5, M2C_UNK **, 0) = &data_0213e0f8;
                temp_r0_3                         = M2C_FIELD(temp_r5, void ***, 4);
                if (temp_r0_3 != NULL) {
                    if (temp_r0_3 != NULL) {
                        M2C_FIELD(*temp_r0_3, M2C_UNK(**)(), 4)(temp_r0_3);
                    }
                    M2C_FIELD(temp_r5, void ***, 4) = NULL;
                }
                func_02062d8c(temp_r5);
            }
            M2C_FIELD(arg0, void **, 0x10) = NULL;
        }
        M2C_FIELD(arg0, void **, 0x10) = temp_r0;
    }
    return arg0;
}
