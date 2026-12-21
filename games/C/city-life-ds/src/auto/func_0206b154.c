#include "m2c.h"

M2C_UNK func_0200a940(M2C_UNK *);                   /* extern */
s32 func_0200ac20(M2C_UNK *, M2C_UNK *);            /* extern */
M2C_UNK func_0200ac68(M2C_UNK *);                   /* extern */
s32 func_0200adbc(M2C_UNK *, M2C_UNK *, M2C_UNK);   /* extern */
extern M2C_UNK data_020bae14;
extern M2C_UNK data_020bae34;
extern M2C_UNK data_021cef10;
extern M2C_UNK data_021cef70;

s32 func_0206b154(void) {
    u8 sp48[72];
    u8 sp0[72];
    s32 var_r4;

    var_r4 = 1;
    func_0200a940(sp48);
    if ((func_0200ac20(sp48, &data_020bae14) != 0) && (func_0200adbc(sp48, &data_021cef70, 0x144) != 0x144)) {
        var_r4 = 0;
    }
    func_0200ac68(sp48);
    if (var_r4 != 0) {
        func_0200a940(sp0);
        if ((func_0200ac20(sp0, &data_020bae34) != 0) && (func_0200adbc(sp0, &data_021cef10, 0x1C) != 0x1C)) {
            var_r4 = 0;
        }
        func_0200ac68(sp0);
    }
    return var_r4;
}
