#include "m2c.h"

M2C_UNK func_020558b4();                            /* extern */
void *func_02062d74(s32);                           /* extern */
extern M2C_UNK data_0213d6a4;
extern M2C_UNK data_0213d6b4;
extern M2C_UNK data_0213db3c;
extern M2C_UNK data_0213db4c;
extern M2C_UNK data_0213e0f8;
extern M2C_UNK data_0214b4b0;
extern M2C_UNK data_0214c99c;
extern M2C_UNK data_0214c9ac;
extern M2C_UNK data_0214dd18;

void *func_020baec0(void) {
    void *temp_r0;

    temp_r0 = func_02062d74(0x544);
    if (temp_r0 != NULL) {
        func_020558b4();
        M2C_FIELD(temp_r0, M2C_UNK **, 0)     = &data_0214dd18;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x20)  = &data_0213d6b4;
        M2C_FIELD(temp_r0, s32 *, 0x24)       = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x28)  = &data_0213d6b4;
        M2C_FIELD(temp_r0, s32 *, 0x2C)       = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x30)  = &data_0213d6b4;
        M2C_FIELD(temp_r0, s32 *, 0x34)       = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x38)  = &data_0213d6b4;
        M2C_FIELD(temp_r0, s32 *, 0x3C)       = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x40)  = &data_0213e0f8;
        M2C_FIELD(temp_r0, s32 *, 0x44)       = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x48)  = &data_0213d6a4;
        M2C_FIELD(temp_r0, s32 *, 0x4C)       = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x50)  = &data_0213d6a4;
        M2C_FIELD(temp_r0, s32 *, 0x54)       = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x58)  = &data_0213db4c;
        M2C_FIELD(temp_r0, s32 *, 0x5C)       = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x60)  = &data_0213db3c;
        M2C_FIELD(temp_r0, s32 *, 0x64)       = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x68)  = &data_0213db3c;
        M2C_FIELD(temp_r0, s32 *, 0x6C)       = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x4E4) = &data_0214b4b0;
        M2C_FIELD(temp_r0, s32 *, 0x4E8)      = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x4EC) = &data_0214c9ac;
        M2C_FIELD(temp_r0, s32 *, 0x4F0)      = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x4F4) = &data_0214c99c;
        M2C_FIELD(temp_r0, s32 *, 0x4F8)      = 0;
    }
    return temp_r0;
}
