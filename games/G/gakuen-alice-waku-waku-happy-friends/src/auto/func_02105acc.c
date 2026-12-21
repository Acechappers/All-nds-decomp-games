#include "m2c.h"

void *func_02062d74(M2C_UNK);                       /* extern */
void *func_02105b24();                              /* extern */
extern M2C_UNK data_021506d0;
extern M2C_UNK data_02150738;

void func_02105acc(void *arg0) {
    void *temp_r0;
    void *var_r4;

    var_r4 = func_02062d74(0x234);
    if (var_r4 != NULL) {
        var_r4 = func_02105b24();
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02150738;
    temp_r0                        = func_02062d74(0xC);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_021506d0;
        M2C_FIELD(temp_r0, s32 *, 4)      = 1;
        M2C_FIELD(temp_r0, void **, 8)    = var_r4;
    }
    M2C_FIELD(arg0, void **, 4) = temp_r0;
}
