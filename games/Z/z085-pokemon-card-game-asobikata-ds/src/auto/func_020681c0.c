#include "m2c.h"

extern void **data_020ee51c;

void func_020681c0(void) {
    if (data_020ee51c == NULL) {
        return;
    }
    if (data_020ee51c != NULL) {
        M2C_FIELD(*data_020ee51c, M2C_UNK(**)(), 4)(data_020ee51c);
    }
    data_020ee51c = NULL;
}
