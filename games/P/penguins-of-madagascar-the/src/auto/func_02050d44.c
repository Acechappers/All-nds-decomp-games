#include "m2c.h"

M2C_UNK func_020513c4(s32);                         /* extern */
M2C_UNK func_02062f88(s32, M2C_UNK *);              /* extern */
extern M2C_UNK data_02134ed8;

void func_02050d44(s32 arg0) {
    func_020513c4(arg0 + 0x228);
    func_02062f88(arg0, &data_02134ed8);
}
