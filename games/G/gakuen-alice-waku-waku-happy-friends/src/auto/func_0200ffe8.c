/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02007e20();                                /* extern */
M2C_UNK func_02007e34(s32);                         /* extern */
M2C_UNK func_02009fb0(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_0200f8fc();                            /* extern */
s32 func_0200fcfc(M2C_UNK, M2C_UNK);                /* extern */
s32 func_0200fe00();                                /* extern */
extern s16 data_021536c8;
extern s32 data_021536cc;

s32 func_0200ffe8(void) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = func_02007e20();
    if (func_0200fe00() != 0) {
        func_02007e34(temp_r4);
        return 3;
    }
    temp_r0 = func_0200fcfc(1, 0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0200f8fc();
    func_02009fb0(0xA, 0);
    data_021536cc = 0;
    data_021536c8 = 0;
    func_02007e34(temp_r4);
    return 0;
}
