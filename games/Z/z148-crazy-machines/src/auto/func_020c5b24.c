#include "m2c.h"

M2C_UNK func_020ba7c4(s32);                         /* extern */
M2C_UNK func_020c1d88(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK data_0210480c;
extern M2C_UNK data_02151b18;

void func_020c5b24(s32 arg0, s32 arg1) {
    if (arg1 == 0) {
        func_020c1d88(&data_02151b18, 2, &data_0210480c);
    }
    func_020ba7c4(arg1);
}
