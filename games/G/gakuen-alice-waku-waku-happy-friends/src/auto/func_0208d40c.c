#include "m2c.h"

M2C_UNK func_02019854(); /* extern */
M2C_UNK func_0202b400();                      /* extern */
M2C_UNK func_0202cefc();                      /* extern */
M2C_UNK func_0202f464();                      /* extern */
M2C_UNK func_02062d8c();                      /* extern */
extern M2C_UNK data_0213d6b4;
extern M2C_UNK data_0213db3c;
extern M2C_UNK data_0213db4c;
extern M2C_UNK data_0213e0f8;
extern M2C_UNK data_0214c034;
extern M2C_UNK data_0214c06c;
extern M2C_UNK data_0214c0ac;
extern void *data_02159224;
extern M2C_UNK func_02038954;

void *func_0208d40c(void *arg0) {
    s32 temp_r0_3;
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_4;
    void **temp_r0_5;
    void *temp_r5;
    void *temp_r5_2;

    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0214c034;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_0214c06c;
    temp_r5                           = data_02159224;
    if (temp_r5 != NULL) {
        if (temp_r5 != NULL) {
            func_02019854(temp_r5 + 0x14, 0x40, 0x10, &func_02038954);
            func_02062d8c(temp_r5);
        }
        data_02159224 = NULL;
    }
    temp_r0 = M2C_FIELD(arg0, void ***, 0x98);
    if (temp_r0 != NULL) {
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
        }
        M2C_FIELD(arg0, void ***, 0x98) = NULL;
    }
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0x1AC);
    if (temp_r0_2 != NULL) {
        if (temp_r0_2 != NULL) {
            M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
        }
        M2C_FIELD(arg0, void ***, 0x1AC) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x1C8) = &data_0213db3c;
    temp_r0_3                          = M2C_FIELD(arg0, s32 *, 0x1CC);
    if (temp_r0_3 != 0) {
        if (temp_r0_3 != 0) {
            func_02062d8c();
        }
        M2C_FIELD(arg0, s32 *, 0x1CC) = 0;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x1C0) = &data_0213db4c;
    temp_r5_2                          = M2C_FIELD(arg0, void **, 0x1C4);
    if (temp_r5_2 != NULL) {
        if (temp_r5_2 != NULL) {
            func_0202f464(temp_r5_2);
            func_02062d8c(temp_r5_2);
        }
        M2C_FIELD(arg0, void **, 0x1C4) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x1B8) = &data_0213d6b4;
    temp_r0_4                          = M2C_FIELD(arg0, void ***, 0x1BC);
    if (temp_r0_4 != NULL) {
        if (temp_r0_4 != NULL) {
            M2C_FIELD(*temp_r0_4, M2C_UNK(**)(), 4)(temp_r0_4);
        }
        M2C_FIELD(arg0, void ***, 0x1BC) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x1B0) = &data_0213e0f8;
    temp_r0_5                          = M2C_FIELD(arg0, void ***, 0x1B4);
    if (temp_r0_5 != NULL) {
        if (temp_r0_5 != NULL) {
            M2C_FIELD(*temp_r0_5, M2C_UNK(**)(), 4)(temp_r0_5);
        }
        M2C_FIELD(arg0, void ***, 0x1B4) = NULL;
    }
    func_0202cefc(arg0 + 0x6C);
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_0214c0ac;
    if (M2C_FIELD(arg0, s32 *, 0x28) != 0) {
        func_02062d8c();
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
    }
    func_0202b400(arg0 + 0x20);
    func_02062d8c(arg0);
    return arg0;
}
