#include "m2c.h"

M2C_UNK func_0204a5a8();             /* extern */
M2C_UNK func_0204a9c4();                /* extern */
M2C_UNK func_0204a9dc(); /* extern */
M2C_UNK func_0204ab8c(); /* extern */
M2C_UNK func_0204ab9c(); /* extern */
extern M2C_UNK func_0204a93c;

void func_0204a340(void *arg0, void *arg1, M2C_UNK arg2, s8 arg3) {
    s32 temp_r4;
    void **temp_r0;

    temp_r4 = M2C_FIELD(arg1, s32 *, 8);
    func_0204a5a8(arg0, 1);
    temp_r0 = M2C_FIELD(arg0, void ***, 8);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x20)(temp_r0, 1);
    M2C_FIELD(arg0, s32 *, 0x6C) = 1;
    func_0204a9c4(temp_r4, -0x3C0);
    func_0204a9dc(temp_r4, M2C_FIELD(arg0, s32 *, 0xC4), M2C_FIELD(arg0, s32 *, 0xB4), arg2, M2C_FIELD(arg0, s32 *, 0xC0));
    func_0204ab8c(temp_r4, &func_0204a93c, arg0, 1);
    func_0204ab9c(temp_r4, &func_0204a93c, arg0, 4);
    M2C_FIELD(arg1, s8 *, 4) = 2;
    M2C_FIELD(arg1, s8 *, 5) = arg3;
}
