#include "engine.h"
#include "m2c.h"

void func_02108f68(M2C_UNK);
void func_02108f88(M2C_UNK);

s32 func_02108f2c(s32 arg0) {
    s32 temp_r1;
    s32 var_r4;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x30);
    var_r4  = 0;
    switch (temp_r1) {                              /* irregular */
        case 0:
            func_02108f68(arg0);
            break;
        case 1:
            func_02108f88(arg0);
            break;
        default:
            var_r4 = 1;
            break;
    }
    return var_r4;
}
