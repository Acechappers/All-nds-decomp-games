#include "m2c.h"

M2C_UNK func_02062d8c();                      /* extern */
extern M2C_UNK data_0213d6b4;
extern M2C_UNK data_0214b4b0;
extern M2C_UNK data_0214c99c;
extern M2C_UNK data_02150be0;

void *func_021083e0(void *arg0) {
    s32 temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;
    void *temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02150be0;
    temp_r4                        = M2C_FIELD(arg0, void **, 4);
    if (temp_r4 != NULL) {
        if (temp_r4 != NULL) {
            M2C_FIELD(temp_r4, M2C_UNK **, 0x20) = &data_0214c99c;
            temp_r0                              = M2C_FIELD(temp_r4, s32 *, 0x24);
            if (temp_r0 != 0) {
                if (temp_r0 != 0) {
                    func_02062d8c();
                }
                M2C_FIELD(temp_r4, s32 *, 0x24) = 0;
            }
            M2C_FIELD(temp_r4, M2C_UNK **, 0x18) = &data_0214b4b0;
            temp_r0_2                            = M2C_FIELD(temp_r4, void ***, 0x1C);
            if (temp_r0_2 != NULL) {
                if (temp_r0_2 != NULL) {
                    M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
                }
                M2C_FIELD(temp_r4, void ***, 0x1C) = NULL;
            }
            M2C_FIELD(temp_r4, M2C_UNK **, 0x10) = &data_0213d6b4;
            temp_r0_3                            = M2C_FIELD(temp_r4, void ***, 0x14);
            if (temp_r0_3 != NULL) {
                if (temp_r0_3 != NULL) {
                    M2C_FIELD(*temp_r0_3, M2C_UNK(**)(), 4)(temp_r0_3);
                }
                M2C_FIELD(temp_r4, void ***, 0x14) = NULL;
            }
            M2C_FIELD(temp_r4, M2C_UNK **, 8) = &data_0213d6b4;
            temp_r0_4                         = M2C_FIELD(temp_r4, void ***, 0xC);
            if (temp_r0_4 != NULL) {
                if (temp_r0_4 != NULL) {
                    M2C_FIELD(*temp_r0_4, M2C_UNK(**)(), 4)(temp_r0_4);
                }
                M2C_FIELD(temp_r4, void ***, 0xC) = NULL;
            }
            func_02062d8c(temp_r4);
        }
        M2C_FIELD(arg0, void **, 4) = NULL;
    }
    func_02062d8c(arg0);
    return arg0;
}
