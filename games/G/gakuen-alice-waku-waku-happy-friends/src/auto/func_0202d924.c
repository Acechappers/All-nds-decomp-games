#include "m2c.h"

M2C_UNK func_0202b0c0();                            /* extern */
s32 func_0202b624();                                /* extern */
M2C_UNK func_0202d480(void *);                      /* extern */
M2C_UNK func_0202e2d4(void *);                      /* extern */
M2C_UNK func_020558b4(s32);                         /* extern */
void *func_02062d74(M2C_UNK);                       /* extern */
M2C_UNK func_02062d8c(void *);                      /* extern */
s32 func_02063a8c();                                /* extern */
s32 func_02063c38();                                /* extern */
extern M2C_UNK data_0213d7dc;
extern M2C_UNK data_0213d7ec;
extern M2C_UNK data_0213d7fc;
extern M2C_UNK data_0213d824;
extern M2C_UNK data_0213d85c;
extern s32 data_02158640;

void *func_0202d924(void *arg0) {
    void *temp_r0;
    void *temp_r6;
    void *temp_r7;
    void *temp_r7_2;

    func_0202b0c0();
    func_020558b4(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0213d7fc;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &data_0213d824;
    M2C_FIELD(arg0, M2C_UNK **, 0x2C) = &data_0213d85c;
    M2C_FIELD(arg0, void **, 0x30)    = NULL;
    M2C_FIELD(arg0, s32 *, 4)         = func_02063a8c();
    M2C_FIELD(arg0, s32 *, 8)         = func_02063c38();
    temp_r0                           = func_02062d74(0x14);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_0213d7ec;
        M2C_FIELD(temp_r0, s32 *, 4)      = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 8) = &data_0213d7dc;
        M2C_FIELD(temp_r0, s32 *, 0xC)    = 0;
        M2C_FIELD(temp_r0, s32 *, 0x10)   = 0;
    }
    temp_r6 = M2C_FIELD(arg0, void **, 0x30);
    if (temp_r0 != temp_r6) {
        if (temp_r6 != NULL) {
            if (temp_r6 != NULL) {
                M2C_FIELD(temp_r6, M2C_UNK **, 8) = &data_0213d7dc;
                temp_r7                           = M2C_FIELD(temp_r6, void **, 0xC);
                if (temp_r7 != NULL) {
                    if (temp_r7 != NULL) {
                        func_0202e2d4(temp_r7);
                        func_02062d8c(temp_r7);
                    }
                    M2C_FIELD(temp_r6, void **, 0xC) = NULL;
                }
                M2C_FIELD(temp_r6, M2C_UNK **, 0) = &data_0213d7ec;
                temp_r7_2                         = M2C_FIELD(temp_r6, void **, 4);
                if (temp_r7_2 != NULL) {
                    if (temp_r7_2 != NULL) {
                        func_0202d480(temp_r7_2);
                        func_02062d8c(temp_r7_2);
                    }
                    M2C_FIELD(temp_r6, void **, 4) = NULL;
                }
                func_02062d8c(temp_r6);
            }
            M2C_FIELD(arg0, void **, 0x30) = NULL;
        }
        M2C_FIELD(arg0, void **, 0x30) = temp_r0;
    }
    data_02158640 = func_0202b624();
    return arg0;
}
