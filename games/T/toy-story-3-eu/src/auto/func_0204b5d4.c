#include "m2c.h"

s32 func_02022750(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
extern M2C_UNK func_0204ac3c;

s32 func_0204b5d4(M2C_UNK arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3) {
    if (func_02022750(&func_0204ac3c, arg3, arg0, arg1, 0xFFFF, arg2, 2) == 2) {
        return 1;
    }
    return 0;
}
