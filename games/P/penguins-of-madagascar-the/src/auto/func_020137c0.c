#include "m2c.h"

s32 func_02013800(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK func_02013ba8(s32, s32, M2C_UNK);           /* extern */
extern s32 data_0217d914;
extern M2C_UNK data_0217d924;

s32 func_020137c0(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_02013ba8(func_02013800(&data_0217d924, arg0, arg1), data_0217d914, arg2);
    return 0;
}
