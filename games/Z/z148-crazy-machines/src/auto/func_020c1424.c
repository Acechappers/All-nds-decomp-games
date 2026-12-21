#include "m2c.h"

M2C_UNK **func_020cd080(M2C_UNK);                   /* extern */
extern M2C_UNK data_021041d4;

void func_020c1424(void) {
    M2C_UNK **temp_r0;

    temp_r0 = func_020cd080(0x18);
    if (temp_r0 != NULL) {
        *temp_r0 = &data_021041d4;
    }
}
