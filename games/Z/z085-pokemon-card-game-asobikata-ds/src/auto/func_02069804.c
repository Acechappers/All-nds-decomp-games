#include "m2c.h"

extern void **data_020ee520;

void func_02069804(void) {
    if (data_020ee520 == NULL) {
        return;
    }
    if (data_020ee520 != NULL) {
        M2C_FIELD(*data_020ee520, M2C_UNK(**)(), 4)(data_020ee520);
    }
    data_020ee520 = NULL;
}
