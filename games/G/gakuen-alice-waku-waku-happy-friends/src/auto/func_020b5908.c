#include "m2c.h"

M2C_UNK func_02027e60(void *);                      /* extern */
void *func_02062d74(s32);                           /* extern */
M2C_UNK func_02062d8c(void *);                      /* extern */
M2C_UNK func_020b086c(void *);                      /* extern */
M2C_UNK func_020b173c(void *);                      /* extern */
M2C_UNK func_020b5e64(void *);                      /* extern */
extern M2C_UNK data_0213d6a4;
extern M2C_UNK data_0213db3c;
extern M2C_UNK data_0213db4c;
extern M2C_UNK data_0213e0f8;
extern M2C_UNK data_02149dc4;
extern M2C_UNK data_0214b4b0;
extern M2C_UNK data_0214c99c;
extern M2C_UNK data_0214c9ac;
extern M2C_UNK data_0214d9f4;
extern M2C_UNK data_0214da04;

void *func_020b5908(void *arg0) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r6;
    void *temp_r6_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214da04;
    M2C_FIELD(arg0, void **, 4)    = NULL;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_0214d9f4;
    M2C_FIELD(arg0, void **, 0xC)  = NULL;
    temp_r0                        = func_02062d74(0x168);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0)    = &data_0213e0f8;
        M2C_FIELD(temp_r0, s32 *, 4)         = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 8)    = &data_0213e0f8;
        M2C_FIELD(temp_r0, s32 *, 0xC)       = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x10) = &data_0213d6a4;
        M2C_FIELD(temp_r0, s32 *, 0x14)      = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x18) = &data_0213d6a4;
        M2C_FIELD(temp_r0, s32 *, 0x1C)      = 0;
        func_02027e60(temp_r0 + 0x20);
        M2C_FIELD(temp_r0, M2C_UNK **, 0x30)  = &data_0213db4c;
        M2C_FIELD(temp_r0, s32 *, 0x34)       = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x38)  = &data_0213db3c;
        M2C_FIELD(temp_r0, s32 *, 0x3C)       = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x130) = &data_0214b4b0;
        M2C_FIELD(temp_r0, s32 *, 0x134)      = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x138) = &data_0214c9ac;
        M2C_FIELD(temp_r0, s32 *, 0x13C)      = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x140) = &data_0214c99c;
        M2C_FIELD(temp_r0, s32 *, 0x144)      = 0;
    }
    temp_r6 = M2C_FIELD(arg0, void **, 4);
    if (temp_r0 != temp_r6) {
        if (temp_r6 != NULL) {
            if (temp_r6 != NULL) {
                func_020b086c(temp_r6);
                func_02062d8c(temp_r6);
            }
            M2C_FIELD(arg0, void **, 4) = NULL;
        }
        M2C_FIELD(arg0, void **, 4) = temp_r0;
    }
    temp_r0_2 = func_02062d74(0x964);
    if (temp_r0_2 != NULL) {
        M2C_FIELD(temp_r0_2, M2C_UNK **, 0)    = &data_0213e0f8;
        M2C_FIELD(temp_r0_2, s32 *, 4)         = 0;
        M2C_FIELD(temp_r0_2, M2C_UNK **, 8)    = &data_0213e0f8;
        M2C_FIELD(temp_r0_2, s32 *, 0xC)       = 0;
        M2C_FIELD(temp_r0_2, M2C_UNK **, 0x10) = &data_0213e0f8;
        M2C_FIELD(temp_r0_2, s32 *, 0x14)      = 0;
        func_02027e60(temp_r0_2 + 0x18);
        M2C_FIELD(temp_r0_2, M2C_UNK **, 0x28) = &data_0213db4c;
        M2C_FIELD(temp_r0_2, s32 *, 0x2C)      = 0;
        M2C_FIELD(temp_r0_2, M2C_UNK **, 0x30) = &data_0213db3c;
        M2C_FIELD(temp_r0_2, s32 *, 0x34)      = 0;
        func_020b5e64(temp_r0_2 + 0x38);
        M2C_FIELD(temp_r0_2, M2C_UNK **, 0x8F4) = &data_0214b4b0;
        M2C_FIELD(temp_r0_2, s32 *, 0x8F8)      = 0;
        M2C_FIELD(temp_r0_2, M2C_UNK **, 0x8FC) = &data_02149dc4;
        M2C_FIELD(temp_r0_2, s32 *, 0x900)      = 0;
        M2C_FIELD(temp_r0_2, M2C_UNK **, 0x904) = &data_0214c9ac;
        M2C_FIELD(temp_r0_2, s32 *, 0x908)      = 0;
        M2C_FIELD(temp_r0_2, M2C_UNK **, 0x90C) = &data_0214c99c;
        M2C_FIELD(temp_r0_2, s32 *, 0x910)      = 0;
    }
    temp_r6_2 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r0_2 != temp_r6_2) {
        if (temp_r6_2 != NULL) {
            if (temp_r6_2 != NULL) {
                func_020b173c(temp_r6_2);
                func_02062d8c(temp_r6_2);
            }
            M2C_FIELD(arg0, void **, 0xC) = NULL;
        }
        M2C_FIELD(arg0, void **, 0xC) = temp_r0_2;
    }
    return arg0;
}
