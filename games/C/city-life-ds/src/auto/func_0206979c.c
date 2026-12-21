#include "m2c.h"

void *func_0202d244(M2C_UNK);                       /* extern */
extern M2C_UNK data_020badfc;
extern M2C_UNK data_020bae08;
extern void *data_021cef00;

void func_0206979c(void) {
    void *temp_r0;

    temp_r0 = func_0202d244(8);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020bae08;
        M2C_FIELD(temp_r0, s8 *, 4)       = 1;
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020badfc;
    }
    data_021cef00 = temp_r0;
}
