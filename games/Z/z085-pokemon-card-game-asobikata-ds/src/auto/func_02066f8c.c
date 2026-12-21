#include "m2c.h"

M2C_UNK func_020666ac();                            /* extern */
M2C_UNK func_0206759c(void *, s32, s32, M2C_UNK, void *); /* extern */
M2C_UNK func_020a8f30(s32, s32);                    /* extern */

void func_02066f8c(void *arg0, s32 arg1, s32 arg2) {
    func_020666ac(arg0);
    func_020a8f30(arg2, M2C_FIELD(arg0, s32 *, 0x568));
    func_0206759c(arg0, arg1, M2C_FIELD(arg0, s32 *, 0x568), 1, arg0 + 0x61C);
    M2C_FIELD(arg0, s32 *, 0x4A8) = arg2;
    M2C_FIELD(arg0, s32 *, 0x4AC) = arg1;
}
