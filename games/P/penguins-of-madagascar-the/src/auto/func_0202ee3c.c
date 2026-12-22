#include "m2c.h"

void *func_02063060(s32, M2C_UNK *, M2C_UNK);       /* extern */
extern M2C_UNK data_02134ed8;

void func_0202ee3c(void *arg0, s32 arg1) {
    s32 temp_r0;
    void *temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x70);
    if (temp_r0 == 0) {
        return;
    }
    temp_r0_2 = func_02063060(temp_r0, &data_02134ed8, 0);
    if (temp_r0_2 != NULL) {
        M2C_FIELD(temp_r0_2, s32 *, 0xAC) = arg1;
    }
}
