/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

M2C_UNK func_0202e5b8(M2C_UNK, s32, M2C_UNK, M2C_UNK *, s32, s32); /* extern */
s32 func_0205cfbc(s32);                             /* extern */
M2C_UNK func_020841b0(M2C_UNK, M2C_UNK, s32);       /* extern */
s32 func_020914e0(M2C_UNK);                         /* extern */
extern M2C_UNK data_020bc330;
extern M2C_UNK data_020bdc81;
extern M2C_UNK data_020dedf8;

void func_02001880(void) {
    s32 temp_r5;
    s32 var_r4;

    var_r4 = 0;
    if (M2C_FIELD(&data_020dedf8, u8 *, 0) == 0) {
        return;
    }
    if (M2C_FIELD(&data_020bc330, u8 *, 5) != 0) {
        func_020841b0(0x1B, 0, M2C_FIELD(&data_020dedf8, s32 *, 4));
        var_r4 += 1;
    }
    if (M2C_FIELD(&data_020bc330, u8 *, 7) != 0) {
        temp_r5 = func_0205cfbc(0xEFC45407);
        func_0202e5b8(0x17, var_r4, 7, &data_020bdc81, temp_r5, func_020914e0(0));
        var_r4 += 1;
    }
    if (M2C_FIELD(&data_020bc330, u8 *, 4) != 2) {
        return;
    }
    func_0202e5b8(0x17, var_r4, 7, &data_020bdc81, func_0205cfbc(0xEFD29039), (s32) M2C_FIELD(&data_020dedf8, u16 *, 2));
}
