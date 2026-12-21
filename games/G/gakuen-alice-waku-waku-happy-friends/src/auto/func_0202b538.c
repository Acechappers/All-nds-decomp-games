#include "engine.h"
#include "m2c.h"

void func_0202b4b4(M2C_UNK);
void func_0202c6b4(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_020af880(M2C_UNK);
M2C_UNK func_020af91c(M2C_UNK);
M2C_UNK func_020af990(void);
M2C_UNK func_020afa18(M2C_UNK);

extern M2C_UNK data_0215862c;

s32 func_0202b538(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r2;

    var_r2 = 0;
    switch (arg1) {
        default:
            break;
        case 0:
            if (M2C_FIELD(M2C_FIELD(&data_0215862c, void **, 4), s32 *, 0xA0) == 0) {
                func_0202b4b4(arg0);
                func_0202c6b4(M2C_FIELD(M2C_FIELD(&data_0215862c, void **, 4), s32 *, 8), 1, arg2);
                M2C_FIELD(M2C_FIELD(&data_0215862c, void **, 4), s32 *, 0xA0) = 1;
            }
            var_r2 = func_020af990();
            break;
        case 1:
            var_r2 = func_020afa18((s32) (u8) arg2);
            break;
        case 2:
            var_r2 = func_020af880((s32) (u8) arg2);
            break;
        case 3:
            var_r2 = func_020af91c((s32) (u8) arg2);
            break;
    }
    if (var_r2 < 0) {
        func_0202c6b4(M2C_FIELD(M2C_FIELD(&data_0215862c, void **, 4), s32 *, 8), 3, var_r2);
        var_r2 = -1;
    } else if (var_r2 > 0) {
        var_r2 = 1;
    }
    if (var_r2 != 0) {
        M2C_FIELD(M2C_FIELD(&data_0215862c, void **, 4), s32 *, 0xA0) = 0;
    }
    return var_r2;
}
