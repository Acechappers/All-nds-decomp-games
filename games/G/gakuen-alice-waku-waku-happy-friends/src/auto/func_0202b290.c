#include "m2c.h"

M2C_UNK func_0202c650(void *);                      /* extern */
M2C_UNK func_0202fa0c(void *);                      /* extern */
M2C_UNK func_02031ac8(void *);                      /* extern */
M2C_UNK func_02062d8c(void *);                      /* extern */
extern M2C_UNK data_0213d64c;
extern M2C_UNK data_0215862c;

M2C_UNK **func_0202b290(M2C_UNK **arg0) {
    s32 temp_r1;
    void *temp_r5;
    void *temp_r5_2;
    void *temp_r5_3;

    *arg0                               = &data_0213d64c;
    temp_r1                             = M2C_FIELD(&data_0215862c, s32 *, 0) - 1;
    M2C_FIELD(&data_0215862c, s32 *, 0) = temp_r1;
    if (temp_r1 == 0) {
        temp_r5 = M2C_FIELD(M2C_FIELD(&data_0215862c, void **, 4), void **, 4);
        if (temp_r5 != NULL) {
            func_0202fa0c(temp_r5);
            func_02062d8c(temp_r5);
        }
        temp_r5_2 = M2C_FIELD(M2C_FIELD(&data_0215862c, void **, 4), void **, 8);
        if (temp_r5_2 != NULL) {
            func_0202c650(temp_r5_2);
            func_02062d8c(temp_r5_2);
        }
        temp_r5_3 = M2C_FIELD(M2C_FIELD(&data_0215862c, void **, 4), void **, 0xC);
        if (temp_r5_3 != NULL) {
            func_02031ac8(temp_r5_3);
            func_02062d8c(temp_r5_3);
        }
        func_02062d8c(M2C_FIELD(&data_0215862c, void **, 4));
        M2C_FIELD(&data_0215862c, void **, 4) = NULL;
    }
    return arg0;
}
