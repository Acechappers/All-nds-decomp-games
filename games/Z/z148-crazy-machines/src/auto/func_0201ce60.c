#include "m2c.h"

M2C_UNK func_0202aaac(M2C_UNK);                     /* extern */
s32 func_020c0cb8(M2C_UNK *);                       /* extern */
M2C_UNK func_020c1d88(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK data_020f5404;
extern M2C_UNK data_0210a194;
extern M2C_UNK data_02151b18;

s32 func_0201ce60(M2C_UNK arg0) {
    if (func_020c0cb8(&data_0210a194) == 0) {
        func_020c1d88(&data_02151b18, 0x20, &data_020f5404);
    }
    func_0202aaac(arg0);
    return 1;
}
