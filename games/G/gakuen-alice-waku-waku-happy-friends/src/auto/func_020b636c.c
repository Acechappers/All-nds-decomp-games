#include "m2c.h"

void *func_02062d74(M2C_UNK);                       /* extern */
extern M2C_UNK data_0214db74;
extern M2C_UNK data_0214db90;
extern M2C_UNK data_0214dbac;
extern M2C_UNK data_0214dbc8;

void *func_020b636c(s32 *arg0, s32 arg1) {
    s32 temp_r0_4;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;

    temp_r0_4 = *arg0;
    switch (temp_r0_4) {                            /* irregular */
        case 0:
            temp_r0 = func_02062d74(0x14);
            if (temp_r0 == NULL) {
                return temp_r0;
            }
            M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_0214dbc8;
            M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_0214dbac;
            M2C_FIELD(temp_r0, s32 *, 4)      = arg1;
            return temp_r0;
        case 1:
            temp_r0_2 = func_02062d74(0x14);
            if (temp_r0_2 == NULL) {
                return temp_r0_2;
            }
            M2C_FIELD(temp_r0_2, M2C_UNK **, 0) = &data_0214dbc8;
            M2C_FIELD(temp_r0_2, M2C_UNK **, 0) = &data_0214db90;
            M2C_FIELD(temp_r0_2, s32 *, 4)      = arg1;
            return temp_r0_2;
        case 2:
            temp_r0_3 = func_02062d74(0x14);
            if (temp_r0_3 == NULL) {
                return temp_r0_3;
            }
            M2C_FIELD(temp_r0_3, M2C_UNK **, 0) = &data_0214dbc8;
            M2C_FIELD(temp_r0_3, M2C_UNK **, 0) = &data_0214db74;
            M2C_FIELD(temp_r0_3, s32 *, 4)      = arg1;
            return temp_r0_3;
        default:
            return NULL;
    }
}
