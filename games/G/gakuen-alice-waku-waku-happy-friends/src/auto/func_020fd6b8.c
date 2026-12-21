#include "m2c.h"

M2C_UNK func_02019854(); /* extern */
M2C_UNK func_0202cefc();                         /* extern */
M2C_UNK func_0202f464();                      /* extern */
M2C_UNK func_02062d8c();                      /* extern */
extern M2C_UNK data_0213d6b4;
extern M2C_UNK data_0213db3c;
extern M2C_UNK data_0213db4c;
extern M2C_UNK data_0214b4b0;
extern M2C_UNK data_0214c99c;
extern M2C_UNK data_0214c9ac;
extern M2C_UNK func_02052b2c;

void *func_020fd6b8(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_4;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_5;
    void *temp_r5;

    func_0202cefc(arg0 + 0x390);
    func_0202f464(arg0 + 0x378);
    func_02019854(arg0 + 0x348, 2, 8, &func_02052b2c);
    M2C_FIELD(arg0, M2C_UNK **, 0x338) = &data_0214c99c;
    temp_r0                            = M2C_FIELD(arg0, s32 *, 0x33C);
    if (temp_r0 != 0) {
        if (temp_r0 != 0) {
            func_02062d8c();
        }
        M2C_FIELD(arg0, s32 *, 0x33C) = 0;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x330) = &data_0214c9ac;
    temp_r0_2                          = M2C_FIELD(arg0, void ***, 0x334);
    if (temp_r0_2 != NULL) {
        if (temp_r0_2 != NULL) {
            M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
        }
        M2C_FIELD(arg0, void ***, 0x334) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x328) = &data_0214b4b0;
    temp_r0_3                          = M2C_FIELD(arg0, void ***, 0x32C);
    if (temp_r0_3 != NULL) {
        if (temp_r0_3 != NULL) {
            M2C_FIELD(*temp_r0_3, M2C_UNK(**)(), 4)(temp_r0_3);
        }
        M2C_FIELD(arg0, void ***, 0x32C) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x50) = &data_0213db3c;
    temp_r0_4                         = M2C_FIELD(arg0, s32 *, 0x54);
    if (temp_r0_4 != 0) {
        if (temp_r0_4 != 0) {
            func_02062d8c();
        }
        M2C_FIELD(arg0, s32 *, 0x54) = 0;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x48) = &data_0213db4c;
    temp_r5                           = M2C_FIELD(arg0, void **, 0x4C);
    if (temp_r5 != NULL) {
        if (temp_r5 != NULL) {
            func_0202f464(temp_r5);
            func_02062d8c(temp_r5);
        }
        M2C_FIELD(arg0, void **, 0x4C) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x40) = &data_0213d6b4;
    temp_r0_5                         = M2C_FIELD(arg0, void ***, 0x44);
    if (temp_r0_5 != NULL) {
        if (temp_r0_5 != NULL) {
            M2C_FIELD(*temp_r0_5, M2C_UNK(**)(), 4)(temp_r0_5);
        }
        M2C_FIELD(arg0, void ***, 0x44) = NULL;
    }
    func_0202f464(arg0 + 0x20);
    func_02062d8c(arg0);
    return arg0;
}
