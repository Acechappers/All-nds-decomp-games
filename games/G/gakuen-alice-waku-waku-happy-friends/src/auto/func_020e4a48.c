#include "engine.h"
#include "m2c.h"

void func_020e4a94(M2C_UNK);
void func_020e4aa0(M2C_UNK);
void func_020e4b44(M2C_UNK);

s32 func_020e4a48(s32 arg0) {
    s32 temp_r1;
    s32 var_r4;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0xB8);
    var_r4  = 0;
    switch (temp_r1) {                              /* irregular */
        case 0:
            func_020e4a94(arg0);
            break;
        case 1:
            func_020e4aa0(arg0);
            break;
        case 2:
            func_020e4b44(arg0);
            break;
        default:
            var_r4 = 1;
            break;
    }
    return var_r4;
}
