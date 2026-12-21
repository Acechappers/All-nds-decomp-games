#include "m2c.h"

s32 func_02058a60(M2C_UNK *);                       /* extern */
extern M2C_UNK data_0213e84c;
extern M2C_UNK data_02144114;

void func_02096410(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r4;

    var_r4 = 0;
    if ((arg1 == 2) && (arg2 == 0)) {
        if (func_02058a60(&data_0213e84c) != 0) {
            var_r4 = 1;
        }
    }
    M2C_FIELD(&data_02144114, s32 *, 0x488) = var_r4;
}
