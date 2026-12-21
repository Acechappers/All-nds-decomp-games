#include "m2c.h"

M2C_UNK func_020558b4();                            /* extern */
void *func_02062d74(M2C_UNK);                       /* extern */
M2C_UNK func_02062d8c(void *);                      /* extern */
M2C_UNK func_020dbefc(void *);                      /* extern */
M2C_UNK func_020dc98c(void *);                      /* extern */
extern M2C_UNK data_0214b11c;
extern M2C_UNK data_0214b12c;
extern M2C_UNK data_0214b13c;
extern M2C_UNK data_0214b174;

void *func_02083dbc(void *arg0) {
    void *temp_r0;
    void *temp_r6;
    void *temp_r7;
    void *temp_r7_2;

    func_020558b4();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0214b13c;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_0214b174;
    M2C_FIELD(arg0, void **, 0x24)    = NULL;
    temp_r0                           = func_02062d74(0x50);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_0214b12c;
        M2C_FIELD(temp_r0, s32 *, 4)      = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 8) = &data_0214b11c;
        M2C_FIELD(temp_r0, s32 *, 0xC)    = 0;
    }
    temp_r6 = M2C_FIELD(arg0, void **, 0x24);
    if (temp_r0 != temp_r6) {
        if (temp_r6 != NULL) {
            if (temp_r6 != NULL) {
                M2C_FIELD(temp_r6, M2C_UNK **, 8) = &data_0214b11c;
                temp_r7                           = M2C_FIELD(temp_r6, void **, 0xC);
                if (temp_r7 != NULL) {
                    if (temp_r7 != NULL) {
                        func_020dc98c(temp_r7);
                        func_02062d8c(temp_r7);
                    }
                    M2C_FIELD(temp_r6, void **, 0xC) = NULL;
                }
                M2C_FIELD(temp_r6, M2C_UNK **, 0) = &data_0214b12c;
                temp_r7_2                         = M2C_FIELD(temp_r6, void **, 4);
                if (temp_r7_2 != NULL) {
                    if (temp_r7_2 != NULL) {
                        func_020dbefc(temp_r7_2);
                        func_02062d8c(temp_r7_2);
                    }
                    M2C_FIELD(temp_r6, void **, 4) = NULL;
                }
                func_02062d8c(temp_r6);
            }
            M2C_FIELD(arg0, void **, 0x24) = NULL;
        }
        M2C_FIELD(arg0, void **, 0x24) = temp_r0;
    }
    return arg0;
}
