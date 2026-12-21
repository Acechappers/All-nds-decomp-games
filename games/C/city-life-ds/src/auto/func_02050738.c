#include "m2c.h"

extern s32 data_0213e78c;
extern s32 data_0213e7b8;

s32 func_02050738(s32 arg0, s32 arg1) {
    s32 *var_r0;

    if (arg1 != 0) {
        var_r0 = &data_0213e7b8;
    } else {
        var_r0 = &data_0213e78c;
    }
    return *var_r0;
}
