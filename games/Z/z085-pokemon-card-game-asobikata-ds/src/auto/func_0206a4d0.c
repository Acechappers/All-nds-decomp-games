#include "m2c.h"

s32 func_02023f54();                                /* extern */
M2C_UNK func_02024378(s32, M2C_UNK, M2C_UNK *, void *, s32, s32); /* extern */
extern M2C_UNK func_0206a514;

void func_0206a4d0(void *arg0, M2C_UNK arg1) {
    func_02024378(func_02023f54(), arg1, &func_0206a514, arg0, 0, 0);
    M2C_FIELD(arg0, s8 *, 0xD) = 1;
}
