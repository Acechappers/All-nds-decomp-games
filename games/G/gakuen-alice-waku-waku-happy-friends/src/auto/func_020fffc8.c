#include "m2c.h"

void *func_02062d74(M2C_UNK);                       /* extern */
void *func_02100020();                              /* extern */
extern M2C_UNK data_0215008c;
extern M2C_UNK data_021500f4;

void func_020fffc8(void *arg0) {
    void *temp_r0;
    void *var_r4;

    var_r4 = func_02062d74(0x298);
    if (var_r4 != NULL) {
        var_r4 = func_02100020();
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021500f4;
    temp_r0                        = func_02062d74(0xC);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_0215008c;
        M2C_FIELD(temp_r0, s32 *, 4)      = 1;
        M2C_FIELD(temp_r0, void **, 8)    = var_r4;
    }
    M2C_FIELD(arg0, void **, 4) = temp_r0;
}
