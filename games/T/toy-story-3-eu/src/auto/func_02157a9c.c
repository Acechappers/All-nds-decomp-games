/* compiler: dsi/1.1  */
#include "m2c.h"

s32 func_02157ad4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */

s32 func_02157a9c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 var_r5;

    var_r5 = 1;
    if (func_02157ad4(arg0, arg1, arg2, 1, 0, -1) != 0) {
        var_r5 = 0;
    }
    return var_r5;
}
