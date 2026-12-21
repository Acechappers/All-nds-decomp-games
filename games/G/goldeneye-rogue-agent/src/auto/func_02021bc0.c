/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200d4c4(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_0202160c();                            /* extern */
s32 func_0202195c(M2C_UNK, M2C_UNK);                /* extern */
s32 func_02021a60();                                /* extern */
extern s16 data_020c203c;
extern s32 data_020c2040;

s32 func_02021bc0(void) {
    s32 temp_r0;

    if (func_02021a60() != 0) {
        return 3;
    }
    temp_r0 = func_0202195c(1, 0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0202160c();
    func_0200d4c4(0xA, 0);
    data_020c2040 = 0;
    data_020c203c = 0;
    return 0;
}
