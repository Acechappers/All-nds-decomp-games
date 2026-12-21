#include "m2c.h"

M2C_UNK func_020ac090(s32);                         /* extern */
M2C_UNK func_020ac0c0(s32, M2C_UNK);                /* extern */

s32 func_020b35dc(s32 arg0) {
    func_020ac0c0(arg0 + 0x34, -1);
    func_020ac090(arg0 + 0x34);
    return arg0;
}
