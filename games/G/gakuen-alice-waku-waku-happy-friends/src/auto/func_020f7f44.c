#include "m2c.h"

void *func_0202c8f8();                              /* extern */
void *func_02062d74(M2C_UNK);                       /* extern */
s32 func_02063a8c();                                /* extern */
s32 func_02063c38();                                /* extern */
extern M2C_UNK data_0213d6b4;
extern void *data_0216382c;

void *func_020f7f44(void *arg0) {
    void *temp_r0;
    void *var_r0;

    M2C_FIELD(arg0, s32 *, 0) = func_02063a8c();
    M2C_FIELD(arg0, s32 *, 4) = func_02063c38();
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
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &data_0213d6b4;
    M2C_FIELD(arg0, s32 *, 0xC)       = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_0213d6b4;
    M2C_FIELD(arg0, s32 *, 0x14)      = 0;
    return arg0;
}
