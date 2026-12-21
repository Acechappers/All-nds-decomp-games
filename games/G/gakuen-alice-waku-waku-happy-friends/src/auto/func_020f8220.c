#include "m2c.h"

void *func_0202c8f8();                              /* extern */
M2C_UNK func_020558b4(void *);                      /* extern */
void *func_02062d74(M2C_UNK);                       /* extern */
M2C_UNK func_02062d8c(void *);                      /* extern */
s32 func_02063a8c();                                /* extern */
s32 func_02063c38();                                /* extern */
M2C_UNK func_020f7fd4(void *);                      /* extern */
M2C_UNK func_020f8b10(void *);                      /* extern */
extern M2C_UNK data_0214fbec;
extern M2C_UNK data_0214fbfc;
extern M2C_UNK data_0214fc0c;
extern M2C_UNK data_0214fc44;
extern void *data_0216382c;

void *func_020f8220(void *arg0) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r6;
    void *temp_r7;
    void *temp_r7_2;
    void *var_r0;

    M2C_FIELD(arg0, s32 *, 0x20) = func_02063a8c();
    M2C_FIELD(arg0, s32 *, 0x24) = func_02063c38();
    if (data_0216382c == NULL) {
        temp_r0 = func_02062d74(8);
        if (temp_r0 != NULL) {
            M2C_FIELD(temp_r0, s32 *, 0) = 0;
            M2C_FIELD(temp_r0, s32 *, 4) = 0;
        }
        data_0216382c = temp_r0;
        var_r0        = func_02062d74(0x20);
        if (var_r0 != NULL) {
            var_r0 = func_0202c8f8();
        }
        M2C_FIELD(data_0216382c, void **, 4) = var_r0;
    }
    func_020558b4(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0214fc0c;
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &data_0214fc44;
    M2C_FIELD(arg0, void **, 0x2C)    = NULL;
    temp_r0_2                         = func_02062d74(0x14);
    if (temp_r0_2 != NULL) {
        M2C_FIELD(temp_r0_2, M2C_UNK **, 0) = &data_0214fbfc;
        M2C_FIELD(temp_r0_2, s32 *, 4)      = 0;
        M2C_FIELD(temp_r0_2, M2C_UNK **, 8) = &data_0214fbec;
        M2C_FIELD(temp_r0_2, s32 *, 0xC)    = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0x10)   = 0;
    }
    temp_r6 = M2C_FIELD(arg0, void **, 0x2C);
    if (temp_r0_2 != temp_r6) {
        if (temp_r6 != NULL) {
            if (temp_r6 != NULL) {
                M2C_FIELD(temp_r6, M2C_UNK **, 8) = &data_0214fbec;
                temp_r7                           = M2C_FIELD(temp_r6, void **, 0xC);
                if (temp_r7 != NULL) {
                    if (temp_r7 != NULL) {
                        func_020f8b10(temp_r7);
                        func_02062d8c(temp_r7);
                    }
                    M2C_FIELD(temp_r6, void **, 0xC) = NULL;
                }
                M2C_FIELD(temp_r6, M2C_UNK **, 0) = &data_0214fbfc;
                temp_r7_2                         = M2C_FIELD(temp_r6, void **, 4);
                if (temp_r7_2 != NULL) {
                    if (temp_r7_2 != NULL) {
                        func_020f7fd4(temp_r7_2);
                        func_02062d8c(temp_r7_2);
                    }
                    M2C_FIELD(temp_r6, void **, 4) = NULL;
                }
                func_02062d8c(temp_r6);
            }
            M2C_FIELD(arg0, void **, 0x2C) = NULL;
        }
        M2C_FIELD(arg0, void **, 0x2C) = temp_r0_2;
    }
    return arg0;
}
