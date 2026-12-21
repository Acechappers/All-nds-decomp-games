#include "m2c.h"

M2C_UNK func_0202b400(void *);                      /* extern */
M2C_UNK func_0202d480(void *);                      /* extern */
M2C_UNK func_0202ddec(void *);                      /* extern */
M2C_UNK func_0202e2d4(void *);                      /* extern */
M2C_UNK func_02062d8c(void *);                      /* extern */
extern M2C_UNK data_0213d7dc;
extern M2C_UNK data_0213d7ec;
extern M2C_UNK data_0213d7fc;
extern M2C_UNK data_0213d824;
extern M2C_UNK data_0213d85c;

void *func_0202db7c(void *arg0) {
    void *temp_r5;
    void *temp_r6;
    void *temp_r6_2;

    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_0213d7fc;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_0213d824;
    func_0202ddec(M2C_FIELD(arg0, void **, 0x30));
    M2C_FIELD(arg0, M2C_UNK **, 0x2C) = &data_0213d85c;
    temp_r5                           = M2C_FIELD(arg0, void **, 0x30);
    if (temp_r5 != NULL) {
        if (temp_r5 != NULL) {
            M2C_FIELD(temp_r5, M2C_UNK **, 8) = &data_0213d7dc;
            temp_r6                           = M2C_FIELD(temp_r5, void **, 0xC);
            if (temp_r6 != NULL) {
                if (temp_r6 != NULL) {
                    func_0202e2d4(temp_r6);
                    func_02062d8c(temp_r6);
                }
                M2C_FIELD(temp_r5, void **, 0xC) = NULL;
            }
            M2C_FIELD(temp_r5, M2C_UNK **, 0) = &data_0213d7ec;
            temp_r6_2                         = M2C_FIELD(temp_r5, void **, 4);
            if (temp_r6_2 != NULL) {
                if (temp_r6_2 != NULL) {
                    func_0202d480(temp_r6_2);
                    func_02062d8c(temp_r6_2);
                }
                M2C_FIELD(temp_r5, void **, 4) = NULL;
            }
            func_02062d8c(temp_r5);
        }
        M2C_FIELD(arg0, void **, 0x30) = NULL;
    }
    func_0202b400(arg0);
    func_02062d8c(arg0);
    return arg0;
}
