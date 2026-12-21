/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200739c(u16 *, M2C_UNK);              /* extern */
s32 func_0200fe00();                                /* extern */
extern void *data_021536cc;

s32 func_0200fda4(void) {
    s32 temp_r0;

    temp_r0 = func_0200fe00();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0200739c(M2C_FIELD(data_021536cc, u16 **, 4), 2);
    if ((u32) *M2C_FIELD(data_021536cc, u16 **, 4) <= 1U) {
        return 3;
    }
    return 0;
}
