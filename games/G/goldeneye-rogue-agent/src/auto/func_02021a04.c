/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200a8c0(u16 *, M2C_UNK);              /* extern */
s32 func_02021a60();                                /* extern */
extern void *data_020c2040;

s32 func_02021a04(void) {
    s32 temp_r0;

    temp_r0 = func_02021a60();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0200a8c0(M2C_FIELD(data_020c2040, u16 **, 4), 2);
    if ((u32) *M2C_FIELD(data_020c2040, u16 **, 4) <= 1U) {
        return 3;
    }
    return 0;
}
