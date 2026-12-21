#include "m2c.h"

M2C_UNK func_02005be0(M2C_UNK, M2C_UNK *, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_02005ea4(M2C_UNK);                     /* extern */
M2C_UNK func_02006120(M2C_UNK, M2C_UNK *);          /* extern */
extern M2C_UNK func_0202c27c;
extern M2C_UNK func_0202c2fc;

void func_0202c228(M2C_UNK arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    func_02005be0(arg0, &func_0202c27c, arg1, arg2 + arg3, arg3, 0x19);
    func_02006120(arg0, &func_0202c2fc);
    func_02005ea4(arg0);
}
