#include "m2c.h"

M2C_UNK func_0200a940(M2C_UNK *);                   /* extern */
s32 func_0200ac20(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_0200ac68(M2C_UNK *);                   /* extern */
s32 func_0200adbc(M2C_UNK *, M2C_UNK *, M2C_UNK);   /* extern */
extern M2C_UNK data_0227c7fc;
extern M2C_UNK data_0227c85c;
extern M2C_UNK data_0227c8bc;

s32 func_02097b08(M2C_UNK arg0) {
    u8 sp0[72];
    s32 var_r4;

    func_0200a940(sp0);
    if (func_0200ac20(sp0, arg0) == 0) {
        return 0;
    }
    var_r4 = 1;
    if (func_0200adbc(sp0, &data_0227c8bc, 0xED0) != 0xED0) {
        var_r4 = 0;
    }
    if ((var_r4 != 0) && (func_0200adbc(sp0, &data_0227c7fc, 0x60) != 0x60)) {
        var_r4 = 0;
    }
    if ((var_r4 != 0) && (func_0200adbc(sp0, &data_0227c85c, 0x60) != 0x60)) {
        var_r4 = 0;
    }
    func_0200ac68(sp0);
    return var_r4;
}
