#include "m2c.h"

M2C_UNK func_0207163c();          /* extern */
M2C_UNK func_0207194c();                            /* extern */
s32 func_020c05b0();                            /* extern */
M2C_UNK func_020c0634();          /* extern */
extern s8 data_020dd584;

void func_0207177c(s8 *arg0, s8 *arg1, M2C_UNK arg2, s32 arg3) {
    s32 temp_r8;

    temp_r8 = func_020c05b0();
    if ((s32) (temp_r8 + func_020c05b0(arg1) + 1) >= arg3) {
        func_0207194c();
    }
    if (*arg0 == 0x2F) {
        func_0207163c(arg2, arg0, func_020c05b0(arg0) + 1);
        return;
    }
    func_0207163c(arg2, arg1, func_020c05b0(arg1) + 1);
    func_020c0634(arg2, &data_020dd584, arg3);
    func_020c0634(arg2, arg0, arg3);
}
