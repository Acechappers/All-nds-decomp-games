/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
#include "m2c.h"

M2C_UNK func_02007970(s32, s32 *, u32, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_02007b74(s32, s32 *, u32, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_0201adb8();                            /* extern */
M2C_UNK func_0201aeec(s32, s32 *, s32);             /* extern */
extern s32 data_020af744;
extern M2C_UNK data_020ea4e8;
extern M2C_UNK data_020ea4ec;
extern M2C_UNK func_0201ae2c;

void func_0201ae38(s32 *arg0, u32 arg1) {
    if ((arg1 < 0x100U) || (data_020af744 == -1)) {
        func_0201aeec(*arg0, ((s8 *) arg0 + 4), (arg1 >> 2) - 1);
        return;
    }
    func_0201adb8();
    M2C_FIELD(&data_020ea4e8, s32 *, 4) = 1;
    if (M2C_FIELD(&data_020ea4e8, s32 *, 8) != 0) {
        func_02007b74(data_020af744, arg0, arg1, &func_0201ae2c, &data_020ea4ec);
        return;
    }
    func_02007970(data_020af744, arg0, arg1, &func_0201ae2c, &data_020ea4ec);
}
