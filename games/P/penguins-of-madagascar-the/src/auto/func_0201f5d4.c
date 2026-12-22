#include "m2c.h"

M2C_UNK func_02062e4c(s32);                         /* extern */
M2C_UNK func_02062f88(s32, M2C_UNK *);              /* extern */
extern M2C_UNK data_02134e48;

s32 func_0201f5d4(s32 arg0) {
    func_02062f88(arg0, &data_02134e48);
    func_02062e4c(arg0 + 4);
    return arg0;
}
