#include "m2c.h"

M2C_UNK **func_02062d74(M2C_UNK);                   /* extern */
extern M2C_UNK data_0214c4bc;
extern M2C_UNK data_0214c4cc;
extern M2C_UNK data_0214c4dc;

void func_0208d828(void *arg0) {
    M2C_UNK **temp_r0;
    M2C_UNK **temp_r0_2;

    temp_r0 = func_02062d74(0x58);
    if (temp_r0 != NULL) {
        *temp_r0 = &data_0214c4dc;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214c4cc;
    temp_r0_2                      = func_02062d74(0xC);
    if (temp_r0_2 != NULL) {
        M2C_FIELD(temp_r0_2, M2C_UNK **, 0)  = &data_0214c4bc;
        M2C_FIELD(temp_r0_2, s32 *, 4)       = 1;
        M2C_FIELD(temp_r0_2, M2C_UNK ***, 8) = temp_r0;
    }
    M2C_FIELD(arg0, M2C_UNK ***, 4) = temp_r0_2;
}
