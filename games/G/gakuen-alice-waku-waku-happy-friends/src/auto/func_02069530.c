#include "m2c.h"

M2C_UNK func_020197a4(void *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_02019854(s32, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_0202f464(void *);                      /* extern */
void *func_02062d74(M2C_UNK);                       /* extern */
M2C_UNK func_02062d8c(void *);                      /* extern */
M2C_UNK func_02069758(void *);                      /* extern */
extern M2C_UNK data_0213db4c;
extern M2C_UNK data_0214a0a0;
extern M2C_UNK func_0202e284;
extern M2C_UNK func_0202e2bc;

void *func_02069530(void *arg0, s32 arg1) {
    void *temp_r0;
    void *temp_r7;
    void *temp_r8;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214a0a0;
    M2C_FIELD(arg0, void **, 4)    = NULL;
    temp_r0                        = func_02062d74(0x24);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 4) = &data_0213db4c;
        M2C_FIELD(temp_r0, s32 *, 8)      = 0;
        func_020197a4(temp_r0 + 0xC, 2, 8, &func_0202e2bc, &func_0202e284);
        M2C_FIELD(temp_r0, s32 *, 0x1C) = -1;
        M2C_FIELD(temp_r0, s32 *, 0x20) = 0;
    }
    temp_r7 = M2C_FIELD(arg0, void **, 4);
    if (temp_r0 != temp_r7) {
        if (temp_r7 != NULL) {
            if (temp_r7 != NULL) {
                func_02019854(temp_r7 + 0xC, 2, 8, &func_0202e284);
                M2C_FIELD(temp_r7, M2C_UNK **, 4) = &data_0213db4c;
                temp_r8                           = M2C_FIELD(temp_r7, void **, 8);
                if (temp_r8 != NULL) {
                    if (temp_r8 != NULL) {
                        func_0202f464(temp_r8);
                        func_02062d8c(temp_r8);
                    }
                    M2C_FIELD(temp_r7, void **, 8) = NULL;
                }
                func_02062d8c(temp_r7);
            }
            M2C_FIELD(arg0, void **, 4) = NULL;
        }
        M2C_FIELD(arg0, void **, 4) = temp_r0;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0) = arg1;
    func_02069758(M2C_FIELD(arg0, void **, 4));
    return arg0;
}
