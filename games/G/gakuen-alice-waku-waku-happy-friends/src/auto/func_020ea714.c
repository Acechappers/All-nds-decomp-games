/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0205d6dc(s32, u32);                    /* extern */

void func_020ea714(s32 arg0, s32 arg1, u32 arg2) {
    u32 var_r2;

    var_r2 = arg2;
    if (var_r2 > 5U) {
        var_r2 = 5;
    }
    func_0205d6dc(M2C_FIELD((arg0 + ((u32) ((arg1 & 1) << 0x10) >> 0xE)), s32 *, 4), var_r2);
}
