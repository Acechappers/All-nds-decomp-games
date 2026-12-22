#include "m2c.h"

s32 func_02048ff4();                                /* extern */
extern s32 data_021add34;
extern s32 data_021b2604;

s32 func_020ef7e8(void) {
    if (data_021add34 == 0) {
        return 0;
    }
    if (func_02048ff4() == 0) {
        return 0;
    }
    data_021b2604 = 1;
    return 1;
}
