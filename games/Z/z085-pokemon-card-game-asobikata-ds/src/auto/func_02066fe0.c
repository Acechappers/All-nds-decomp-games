/* compiler: 2.0/sp1p5 -flag no-opt_rebuildconditionals */
#include "m2c.h"

M2C_UNK func_0206781c(void *, u32, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_02067950(void *, s32, u32, M2C_UNK);   /* extern */

s32 func_02066fe0(void *arg0, M2C_UNK arg1, u32 arg2, s32 arg3) {
    s32 var_r0;

    if (arg3 != 0) {
        var_r0 = M2C_FIELD(arg0, s32 *, 0x568);
    } else {
        var_r0 = 0;
    }
    if (arg2 >= 0xEU) {
        return 0;
    }
    func_0206781c(arg0, arg2, arg1, M2C_FIELD(arg0, s32 *, 0x4AC), var_r0);
    func_02067950(arg0, M2C_FIELD(arg0, s32 *, 0x4A8), arg2, arg1);
    return 1;
}
