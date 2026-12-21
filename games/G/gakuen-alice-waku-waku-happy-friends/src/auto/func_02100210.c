#include "m2c.h"

M2C_UNK func_02019854(); /* extern */
M2C_UNK func_02028f38();                      /* extern */
M2C_UNK func_0202f464();                      /* extern */
M2C_UNK func_02062d8c();                      /* extern */
M2C_UNK func_0206441c();                            /* extern */
M2C_UNK func_020ff700();                      /* extern */
extern M2C_UNK data_0213d6a4;
extern M2C_UNK data_0213db3c;
extern M2C_UNK data_0215019c;
extern M2C_UNK func_020910dc;

void *func_02100210(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    void *temp_r5;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215019c;
    if (M2C_FIELD(arg0, s32 *, 0x294) != 0) {
        func_0206441c();
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x284) = &data_0213db3c;
    temp_r0                            = M2C_FIELD(arg0, s32 *, 0x288);
    if (temp_r0 != 0) {
        if (temp_r0 != 0) {
            func_02062d8c();
        }
        M2C_FIELD(arg0, s32 *, 0x288) = 0;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x27C) = &data_0213db3c;
    temp_r0_2                          = M2C_FIELD(arg0, s32 *, 0x280);
    if (temp_r0_2 != 0) {
        if (temp_r0_2 != 0) {
            func_02062d8c();
        }
        M2C_FIELD(arg0, s32 *, 0x280) = 0;
    }
    func_0202f464(arg0 + 0x264);
    func_020ff700(arg0 + 0x60);
    M2C_FIELD(arg0, M2C_UNK **, 0x2C) = &data_0213d6a4;
    temp_r5                           = M2C_FIELD(arg0, void **, 0x30);
    if (temp_r5 != NULL) {
        if (temp_r5 != NULL) {
            func_02028f38(temp_r5);
            func_02062d8c(temp_r5);
        }
        M2C_FIELD(arg0, void **, 0x30) = NULL;
    }
    func_02019854(arg0 + 0x14, 3, 8, &func_020910dc);
    func_02019854(arg0 + 4, 2, 8, &func_020910dc);
    func_02062d8c(arg0);
    return arg0;
}
