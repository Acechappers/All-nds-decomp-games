#include "m2c.h"

s32 func_020198b4(M2C_UNK, M2C_UNK *);              /* extern */
extern M2C_UNK data_0212e6e8;

s32 func_020169ac(s32 arg0, M2C_UNK arg1) {
    if (func_020198b4(arg1, &data_0212e6e8) != 0) {
        return arg0 + 0xC;
    }
    return 0;
}
