#include "m2c.h"

void *func_02062d74(M2C_UNK);                       /* extern */
M2C_UNK func_02062d8c(void *);                      /* extern */
M2C_UNK func_020fa374(void *);                      /* extern */
M2C_UNK func_020faff8(void *);                      /* extern */
M2C_UNK func_020fc2e8(void *);                      /* extern */
extern M2C_UNK data_0213d6b4;
extern M2C_UNK data_0213db3c;
extern M2C_UNK data_0213db4c;
extern M2C_UNK data_0213e0f8;
extern M2C_UNK data_0214b4b0;
extern M2C_UNK data_0214c99c;
extern M2C_UNK data_0214c9ac;
extern M2C_UNK data_0214feb4;
extern M2C_UNK data_0214fec4;

void *func_020fbef4(void *arg0) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r6;
    void *temp_r6_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214fec4;
    M2C_FIELD(arg0, void **, 4)    = NULL;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_0214feb4;
    M2C_FIELD(arg0, void **, 0xC)  = NULL;
    temp_r0                        = func_02062d74(0x9C);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0)    = &data_0213d6b4;
        M2C_FIELD(temp_r0, s32 *, 4)         = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 8)    = &data_0213d6b4;
        M2C_FIELD(temp_r0, s32 *, 0xC)       = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x10) = &data_0214b4b0;
        M2C_FIELD(temp_r0, s32 *, 0x14)      = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x18) = &data_0214c9ac;
        M2C_FIELD(temp_r0, s32 *, 0x1C)      = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x20) = &data_0214c99c;
        M2C_FIELD(temp_r0, s32 *, 0x24)      = 0;
        func_020fc2e8(temp_r0 + 0x30);
    }
    temp_r6 = M2C_FIELD(arg0, void **, 4);
    if (temp_r0 != temp_r6) {
        if (temp_r6 != NULL) {
            if (temp_r6 != NULL) {
                func_020fa374(temp_r6);
                func_02062d8c(temp_r6);
            }
            M2C_FIELD(arg0, void **, 4) = NULL;
        }
        M2C_FIELD(arg0, void **, 4) = temp_r0;
    }
    temp_r0_2 = func_02062d74(0x1C8);
    if (temp_r0_2 != NULL) {
        M2C_FIELD(temp_r0_2, M2C_UNK **, 0)     = &data_0213d6b4;
        M2C_FIELD(temp_r0_2, s32 *, 4)          = 0;
        M2C_FIELD(temp_r0_2, M2C_UNK **, 8)     = &data_0213e0f8;
        M2C_FIELD(temp_r0_2, s32 *, 0xC)        = 0;
        M2C_FIELD(temp_r0_2, M2C_UNK **, 0x10)  = &data_0213db4c;
        M2C_FIELD(temp_r0_2, s32 *, 0x14)       = 0;
        M2C_FIELD(temp_r0_2, M2C_UNK **, 0x18)  = &data_0213db3c;
        M2C_FIELD(temp_r0_2, s32 *, 0x1C)       = 0;
        M2C_FIELD(temp_r0_2, M2C_UNK **, 0x150) = &data_0214b4b0;
        M2C_FIELD(temp_r0_2, s32 *, 0x154)      = 0;
        M2C_FIELD(temp_r0_2, M2C_UNK **, 0x158) = &data_0214c9ac;
        M2C_FIELD(temp_r0_2, s32 *, 0x15C)      = 0;
        M2C_FIELD(temp_r0_2, M2C_UNK **, 0x160) = &data_0214c99c;
        M2C_FIELD(temp_r0_2, s32 *, 0x164)      = 0;
    }
    temp_r6_2 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r0_2 != temp_r6_2) {
        if (temp_r6_2 != NULL) {
            if (temp_r6_2 != NULL) {
                func_020faff8(temp_r6_2);
                func_02062d8c(temp_r6_2);
            }
            M2C_FIELD(arg0, void **, 0xC) = NULL;
        }
        M2C_FIELD(arg0, void **, 0xC) = temp_r0_2;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    return arg0;
}
