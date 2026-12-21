#include "m2c.h"

M2C_UNK func_02062d8c(void *);                      /* extern */
M2C_UNK func_020dbefc(void *);                      /* extern */
M2C_UNK func_020dc98c(void *);                      /* extern */
extern M2C_UNK data_0214b11c;
extern M2C_UNK data_0214b12c;
extern M2C_UNK data_0214b174;

void *func_02084080(void *arg0) {
    void *temp_r5;
    void *temp_r6;
    void *temp_r6_2;

    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_0214b174;
    temp_r5                           = M2C_FIELD(arg0, void **, 0x24);
    if (temp_r5 != NULL) {
        if (temp_r5 != NULL) {
            M2C_FIELD(temp_r5, M2C_UNK **, 8) = &data_0214b11c;
            temp_r6                           = M2C_FIELD(temp_r5, void **, 0xC);
            if (temp_r6 != NULL) {
                if (temp_r6 != NULL) {
                    func_020dc98c(temp_r6);
                    func_02062d8c(temp_r6);
                }
                M2C_FIELD(temp_r5, void **, 0xC) = NULL;
            }
            M2C_FIELD(temp_r5, M2C_UNK **, 0) = &data_0214b12c;
            temp_r6_2                         = M2C_FIELD(temp_r5, void **, 4);
            if (temp_r6_2 != NULL) {
                if (temp_r6_2 != NULL) {
                    func_020dbefc(temp_r6_2);
                    func_02062d8c(temp_r6_2);
                }
                M2C_FIELD(temp_r5, void **, 4) = NULL;
            }
            func_02062d8c(temp_r5);
        }
        M2C_FIELD(arg0, void **, 0x24) = NULL;
    }
    func_02062d8c(arg0);
    return arg0;
}
