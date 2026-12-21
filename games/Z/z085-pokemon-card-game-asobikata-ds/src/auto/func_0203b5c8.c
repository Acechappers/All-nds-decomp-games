#include "m2c.h"

extern void **data_020e0478;

void func_0203b5c8(void) {
    if (data_020e0478 == NULL) {
        return;
    }
    if (data_020e0478 != NULL) {
        M2C_FIELD(*data_020e0478, M2C_UNK(**)(), 4)(data_020e0478);
    }
    data_020e0478 = NULL;
}
