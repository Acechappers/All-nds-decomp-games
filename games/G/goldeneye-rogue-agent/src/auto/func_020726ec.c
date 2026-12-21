/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0201da2c();                                /* extern */
M2C_UNK func_0201e0b4(s32, s32);                    /* extern */
M2C_UNK func_0202e2b4(M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK func_0202e334(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK func_02072acc();                            /* extern */
s32 func_02091380();                                /* extern */
s32 func_0209142c();                                /* extern */
s32 func_02091474();                                /* extern */
s32 func_020914e0(M2C_UNK);                         /* extern */
s32 func_020914f8();                                /* extern */
s32 func_02091560();                                /* extern */
s32 func_020916a8();                                /* extern */
extern M2C_UNK data_020bc837;
extern M2C_UNK data_020bc83a;
extern s32 data_020dede0;

void func_020726ec(void) {
    s32 temp_r4;

    func_02072acc();
    if (data_020dede0 == 0) {
        func_0202e334(0x17, 4, 7, &data_020bc837, func_020914e0(0));
        func_0202e334(0x17, 6, 7, &data_020bc837, func_020914f8());
        func_0202e334(0x17, 8, 7, &data_020bc837, func_0209142c());
        func_0202e334(0x17, 0xA, 7, &data_020bc837, func_02091380());
        func_0201e0b4(0x42C80000, func_02091474());
        func_0202e334(0x17, 0xC, 7, &data_020bc83a, func_0201da2c());
        func_0202e2b4(7, 0x10, &data_020bc837, func_02091560());
        temp_r4 = func_020916a8();
        func_0202e2b4(7, 0x14, &data_020bc837, temp_r4 + func_02091560());
        return;
    }
    func_0202e2b4(7, 0x14, &data_020bc837, func_020916a8());
}
