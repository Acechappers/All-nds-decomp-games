#include "engine.h"
#include "m2c.h"

M2C_UNK func_020b02a8(void);
M2C_UNK func_020b02b4(M2C_UNK, M2C_UNK);
M2C_UNK func_020b02fc(M2C_UNK, M2C_UNK);
M2C_UNK func_020b0344(void);
M2C_UNK func_020b0350(void);

s32 func_020b0210(s32 arg0) {
    s32 var_r1;
    u32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u32 *, 4);
    var_r1  = 0;
    switch (temp_r2) {
        default:
            break;
        case 1:
            var_r1 = func_020b02a8();
            break;
        case 2:
            var_r1 = func_020b02b4(arg0, 0);
            break;
        case 3:
            var_r1 = func_020b02fc(arg0, 0);
            break;
        case 4:
            var_r1 = func_020b02b4(arg0, M2C_FIELD(arg0, s32 *, 0));
            break;
        case 5:
            var_r1 = func_020b02fc(arg0, M2C_FIELD(arg0, s32 *, 0));
            break;
        case 6:
            var_r1 = func_020b0344();
            break;
        case 7:
            var_r1 = func_020b0350();
            break;
    }
    return var_r1;
}
