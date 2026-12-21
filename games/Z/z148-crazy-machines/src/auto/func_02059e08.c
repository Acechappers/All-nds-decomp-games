#include "m2c.h"

M2C_UNK func_0202aaac(void *);                      /* extern */
s32 func_020c0cb8(M2C_UNK *);                       /* extern */
M2C_UNK func_020c1284(M2C_UNK *, s8);               /* extern */
M2C_UNK func_020c1d88(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK data_020f9f0c;
extern M2C_UNK data_0210a194;
extern M2C_UNK data_02151b18;

s32 func_02059e08(void *arg0) {
    if (func_020c0cb8(&data_0210a194) == 0) {
        func_020c1d88(&data_02151b18, 0x20, &data_020f9f0c);
    }
    func_0202aaac(arg0);
    func_020c1284(&data_0210a194, (s8) (M2C_FIELD(arg0, s8 *, 0x161) + (s8) (M2C_FIELD(arg0, s8 *, 0x160) * 0x10)));
    return 1;
}
