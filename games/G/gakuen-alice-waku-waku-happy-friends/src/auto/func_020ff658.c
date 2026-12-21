#include "m2c.h"

M2C_UNK func_020087dc(void *, M2C_UNK, M2C_UNK);    /* extern */
void *func_02062d74(M2C_UNK);                       /* extern */
extern M2C_UNK data_0215022c;
extern M2C_UNK data_0215023c;

void *func_020ff658(void *arg0) {
    void *temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_0215023c;
    temp_r0                           = func_02062d74(0xC);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_0215022c;
        M2C_FIELD(temp_r0, s32 *, 4)      = 1;
        M2C_FIELD(temp_r0, s32 *, 8)      = 0;
    }
    M2C_FIELD(arg0, void **, 0x24) = temp_r0;
    func_020087dc(arg0, 0, 0x20);
    return arg0;
}
