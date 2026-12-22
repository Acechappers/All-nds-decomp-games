/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02025c5c(u16 *, M2C_UNK);              /* extern */
s32 func_0202e2d0();                                /* extern */
extern void *data_0204b6ec;

s32 func_0202e274(void) {
    s32 temp_r0;

    temp_r0 = func_0202e2d0();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02025c5c(M2C_FIELD(data_0204b6ec, u16 **, 4), 2);
    if ((u32) *M2C_FIELD(data_0204b6ec, u16 **, 4) <= 1U) {
        return 3;
    }
    return 0;
}
