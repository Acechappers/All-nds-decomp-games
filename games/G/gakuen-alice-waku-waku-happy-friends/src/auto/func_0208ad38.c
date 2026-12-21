#include "m2c.h"

M2C_UNK func_02062d8c(void *);                      /* extern */
M2C_UNK func_0208cc8c(void *);                      /* extern */
M2C_UNK func_020a623c(void *);                      /* extern */
M2C_UNK func_020a6598(void *);                      /* extern */
extern M2C_UNK data_0214ba08;
extern M2C_UNK data_0214ba18;
extern M2C_UNK data_0214ba64;

void *func_0208ad38(void *arg0) {
    void *temp_r5;
    void *temp_r6;
    void *temp_r6_2;

    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &data_0214ba64;
    temp_r5                           = M2C_FIELD(arg0, void **, 0x2C);
    if (temp_r5 != NULL) {
        if (temp_r5 != NULL) {
            M2C_FIELD(temp_r5, M2C_UNK **, 0x38) = &data_0214ba08;
            temp_r6                              = M2C_FIELD(temp_r5, void **, 0x3C);
            if (temp_r6 != NULL) {
                if (temp_r6 != NULL) {
                    func_020a6598(temp_r6);
                    func_02062d8c(temp_r6);
                }
                M2C_FIELD(temp_r5, void **, 0x3C) = NULL;
            }
            M2C_FIELD(temp_r5, M2C_UNK **, 0x30) = &data_0214ba18;
            temp_r6_2                            = M2C_FIELD(temp_r5, void **, 0x34);
            if (temp_r6_2 != NULL) {
                if (temp_r6_2 != NULL) {
                    func_020a623c(temp_r6_2);
                    func_02062d8c(temp_r6_2);
                }
                M2C_FIELD(temp_r5, void **, 0x34) = NULL;
            }
            func_02062d8c(temp_r5);
        }
        M2C_FIELD(arg0, void **, 0x2C) = NULL;
    }
    func_0208cc8c(arg0);
    func_02062d8c(arg0);
    return arg0;
}
