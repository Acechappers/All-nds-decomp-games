#include "m2c.h"

s32 func_020638bc();                                /* extern */
extern u8 data_0215e250;

s32 func_02063ec4(void) {
    if (func_020638bc() != 0) {
        return 0;
    }
    if ((data_0215e250 & 3) == 2) {
        return 1;
    }
    return 0;
}
