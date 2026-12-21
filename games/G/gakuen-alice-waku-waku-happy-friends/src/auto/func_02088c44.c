#include "m2c.h"

void *func_02062d74(M2C_UNK);                       /* extern */
M2C_UNK func_02062d8c(void *);                      /* extern */
M2C_UNK func_0208cbac();                            /* extern */
M2C_UNK func_020a319c(void *);                      /* extern */
M2C_UNK func_020a36e0(void *);                      /* extern */
extern M2C_UNK data_0214b7f4;
extern M2C_UNK data_0214b804;
extern M2C_UNK data_0214b814;
extern M2C_UNK data_0214b850;

void *func_02088c44(void *arg0) {
    void *temp_r0;
    void *temp_r6;
    void *temp_r7;
    void *temp_r7_2;

    func_0208cbac();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0214b814;
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &data_0214b850;
    M2C_FIELD(arg0, void **, 0x2C)    = NULL;
    temp_r0                           = func_02062d74(0x44);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0x34) = &data_0214b804;
        M2C_FIELD(temp_r0, s32 *, 0x38)      = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x3C) = &data_0214b7f4;
        M2C_FIELD(temp_r0, s32 *, 0x40)      = 0;
    }
    temp_r6 = M2C_FIELD(arg0, void **, 0x2C);
    if (temp_r0 != temp_r6) {
        if (temp_r6 != NULL) {
            if (temp_r6 != NULL) {
                M2C_FIELD(temp_r6, M2C_UNK **, 0x3C) = &data_0214b7f4;
                temp_r7                              = M2C_FIELD(temp_r6, void **, 0x40);
                if (temp_r7 != NULL) {
                    if (temp_r7 != NULL) {
                        func_020a36e0(temp_r7);
                        func_02062d8c(temp_r7);
                    }
                    M2C_FIELD(temp_r6, void **, 0x40) = NULL;
                }
                M2C_FIELD(temp_r6, M2C_UNK **, 0x34) = &data_0214b804;
                temp_r7_2                            = M2C_FIELD(temp_r6, void **, 0x38);
                if (temp_r7_2 != NULL) {
                    if (temp_r7_2 != NULL) {
                        func_020a319c(temp_r7_2);
                        func_02062d8c(temp_r7_2);
                    }
                    M2C_FIELD(temp_r6, void **, 0x38) = NULL;
                }
                func_02062d8c(temp_r6);
            }
            M2C_FIELD(arg0, void **, 0x2C) = NULL;
        }
        M2C_FIELD(arg0, void **, 0x2C) = temp_r0;
    }
    return arg0;
}
