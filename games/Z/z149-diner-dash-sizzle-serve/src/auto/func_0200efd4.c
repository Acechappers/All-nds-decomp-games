/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_0200ee6c(M2C_UNK, s32);                /* extern */
M2C_UNK func_020394c0(s32);                         /* extern */
extern M2C_UNK data_020b32e8;

s32 func_0200efd4(s32 arg0) {
    func_020394c0(*((M2C_UNK *) ((s8 *) &data_020b32e8 + (arg0 * 4))) + 0x18);
    func_0200ee6c(0, *((M2C_UNK *) ((s8 *) &data_020b32e8 + (arg0 * 4))));
    return 1;
}
