/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02027f74(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_0202de8c();                            /* extern */
s32 func_0202e1cc(M2C_UNK, M2C_UNK);                /* extern */
s32 func_0202e2d0();                                /* extern */
extern s16 data_0204b6e8;
extern s32 data_0204b6ec;

s32 func_0202e430(void) {
    s32 temp_r0;

    if (func_0202e2d0() != 0) {
        return 3;
    }
    temp_r0 = func_0202e1cc(1, 0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0202de8c();
    func_02027f74(0xA, 0);
    data_0204b6ec = 0;
    data_0204b6e8 = 0;
    return 0;
}
