#include "m2c.h"

s32 func_02038e44(s32);                             /* extern */
extern s32 data_02159220;

s32 func_0203ad90(void) {
    if (func_02038e44(data_02159220) != 0) {
        return 2;
    }
    return 1;
}
