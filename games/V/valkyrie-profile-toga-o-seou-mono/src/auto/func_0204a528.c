#include "m2c.h"

M2C_UNK func_0204a5a8();             /* extern */
M2C_UNK func_0204a9dc(); /* extern */
M2C_UNK func_0204ab8c(); /* extern */
M2C_UNK func_0204ab9c(); /* extern */
extern M2C_UNK func_0204a93c;

void func_0204a528(void *arg0, void *arg1, M2C_UNK arg2, s8 arg3, s32 arg4) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg1, s32 *, 8);
    func_0204a5a8(arg0, 1);
    func_0204a9dc(temp_r4, arg4, M2C_FIELD(arg0, s32 *, 0xB8), arg2, M2C_FIELD(arg0, s32 *, 0xC0));
    func_0204ab8c(temp_r4, &func_0204a93c, arg0, 2);
    func_0204ab9c(temp_r4, &func_0204a93c, arg0, 5);
    M2C_FIELD(arg1, s8 *, 4) = 3;
    M2C_FIELD(arg1, s8 *, 5) = arg3;
}
