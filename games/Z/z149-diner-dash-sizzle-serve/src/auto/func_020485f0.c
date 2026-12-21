/* compiler: 1.2/sp2p3 -flag no-opt_common_subs */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_020486bc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0204881c(M2C_UNK);

s32 func_020485f0(s32 arg0, s32 arg1) {
    u8 sp0[76];

    func_0204881c((s32) sp0);
    if (func_020486bc((s32) sp0, arg1, arg0, 0) != 0) {
        return 1;
    }
    return 0;
}
