#include "m2c.h"

M2C_UNK func_020138cc();             /* extern */
M2C_UNK func_020139e4();            /* extern */
M2C_UNK func_0202ce80();          /* extern */
M2C_UNK func_020327f8();             /* extern */
extern M2C_UNK data_02098428;

void func_0203273c(void *arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3, s32 arg4) {
    if ((s32) (M2C_FIELD(arg0, s32 *, 0x10C) + arg2) > arg4) {
        func_0202ce80(0, &data_02098428);
        func_020327f8(arg0, -1);
        return;
    }
    func_020138cc(arg3, arg0 + 0xC);
    func_020139e4(arg3, arg1);
}
