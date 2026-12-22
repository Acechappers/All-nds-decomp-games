#include "m2c.h"

void *func_0202cdf4(); /* extern */
M2C_UNK func_0202cf18(); /* extern */
extern M2C_UNK data_020972dc;
extern M2C_UNK data_020972f4;
extern M2C_UNK data_02097308;

void *func_0202d98c(s32 arg0) {
    void *temp_r0;

    temp_r0 = func_0202cdf4(0x110, arg0, &data_020972dc, 4);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_02097308;
    }
    if (temp_r0 == NULL) {
        func_0202cf18(0, &data_020972f4, -3);
        return NULL;
    }
    M2C_FIELD(temp_r0, s32 *, 4)   = arg0;
    M2C_FIELD(temp_r0, s32 *, 8)   = 0;
    M2C_FIELD(temp_r0, s32 *, 0xC) = 0;
    return temp_r0;
}
