#include "m2c.h"

M2C_UNK func_020558b4();                            /* extern */
void *func_02062d74(M2C_UNK);                       /* extern */
M2C_UNK func_02062d8c(void *);                      /* extern */
M2C_UNK func_020cd0d8(void *);                      /* extern */
extern M2C_UNK data_0213d6b4;
extern M2C_UNK data_0213db3c;
extern M2C_UNK data_0213db4c;
extern M2C_UNK data_0214b4b0;
extern M2C_UNK data_0214c99c;
extern M2C_UNK data_0214c9ac;
extern M2C_UNK data_0214c9fc;
extern M2C_UNK data_0214ca34;

void *func_02094b58(void *arg0) {
    void *temp_r0;
    void *temp_r6;

    func_020558b4();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0214c9fc;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_0214ca34;
    M2C_FIELD(arg0, void **, 0x24)    = NULL;
    temp_r0                           = func_02062d74(0x154);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0)    = &data_0213d6b4;
        M2C_FIELD(temp_r0, s32 *, 4)         = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 8)    = &data_0213d6b4;
        M2C_FIELD(temp_r0, s32 *, 0xC)       = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x10) = &data_0213d6b4;
        M2C_FIELD(temp_r0, s32 *, 0x14)      = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x18) = &data_0213d6b4;
        M2C_FIELD(temp_r0, s32 *, 0x1C)      = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x20) = &data_0213db4c;
        M2C_FIELD(temp_r0, s32 *, 0x24)      = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x28) = &data_0213db3c;
        M2C_FIELD(temp_r0, s32 *, 0x2C)      = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0xE4) = &data_0214b4b0;
        M2C_FIELD(temp_r0, s32 *, 0xE8)      = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0xEC) = &data_0214c9ac;
        M2C_FIELD(temp_r0, s32 *, 0xF0)      = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0xF4) = &data_0214c99c;
        M2C_FIELD(temp_r0, s32 *, 0xF8)      = 0;
    }
    temp_r6 = M2C_FIELD(arg0, void **, 0x24);
    if (temp_r0 != temp_r6) {
        if (temp_r6 != NULL) {
            if (temp_r6 != NULL) {
                func_020cd0d8(temp_r6);
                func_02062d8c(temp_r6);
            }
            M2C_FIELD(arg0, void **, 0x24) = NULL;
        }
        M2C_FIELD(arg0, void **, 0x24) = temp_r0;
    }
    return arg0;
}
