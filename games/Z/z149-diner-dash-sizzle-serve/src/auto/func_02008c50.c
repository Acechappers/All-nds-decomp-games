#include "m2c.h"

M2C_UNK func_02000dd0(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 func_02000f94();                                /* extern */
M2C_UNK func_02008c7c(M2C_UNK *);                   /* extern */
extern M2C_UNK data_020b1ab0;

void func_02008c50(M2C_UNK arg0, M2C_UNK arg1) {
    func_02000dd0(func_02000f94(), arg0, arg1);
    func_02008c7c(&data_020b1ab0);
}
