#include "m2c.h"

s32 func_020045c8(M2C_UNK, s32);                    /* extern */
M2C_UNK func_0208df20(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK data_020b416c;
extern M2C_UNK data_020b4180;
extern M2C_UNK data_020b41d8;

s32 func_02004618(s32 arg0, M2C_UNK arg1, s32 arg2) {
    if (arg2 & 1) {
        func_0208df20(&data_020b41d8, &data_020b4180, &data_020b416c, 0x1D0);
    }
    if (arg0 == func_020045c8(arg1, arg2)) {
        return 1;
    }
    return 0;
}
