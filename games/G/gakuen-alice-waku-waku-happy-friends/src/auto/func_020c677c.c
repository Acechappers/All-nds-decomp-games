#include "m2c.h"

M2C_UNK func_020087dc(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_020558b4();                            /* extern */
void *func_02062d74(M2C_UNK);                       /* extern */
extern M2C_UNK data_0214e10c;

void *func_020c677c(void) {
    void *temp_r0;

    temp_r0 = func_02062d74(0x44);
    if (temp_r0 != NULL) {
        func_020558b4();
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_0214e10c;
        M2C_FIELD(temp_r0, s32 *, 0x20)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0x24)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0x28)   = 0;
        func_020087dc(temp_r0 + 0x2C, 0, 0x18);
    }
    return temp_r0;
}
