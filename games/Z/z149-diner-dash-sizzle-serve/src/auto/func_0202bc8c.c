#include "m2c.h"

M2C_UNK func_02027754();                            /* extern */
M2C_UNK func_0202af64(M2C_UNK, void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0202b3d8(M2C_UNK, void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0202d620(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_0202d68c(M2C_UNK);                     /* extern */
M2C_UNK func_02033044(u8);                          /* extern */
M2C_UNK func_02035610();                            /* extern */

void func_0202bc8c(M2C_UNK arg0, void *arg1) {
    s32 var_r5;

    if (M2C_FIELD(arg1, s32 *, 8) == 0) {
        M2C_FIELD(arg1, s8 *, 0x1C) = 1;
        func_0202d620(arg0, 2);
    }
    if (M2C_FIELD(arg1, s32 *, 8) != 0x21C) {
        return;
    }
    func_0202d68c(arg0);
    func_0202b3d8(arg0, arg1, -1, 1);
    func_0202af64(arg0, arg1, 0xF, 1);
    var_r5 = 0;
    if ((s32) M2C_FIELD(arg1, u8 *, 0x23) > 0) {
        do {
            func_02033044(M2C_FIELD((arg1 + var_r5), u8 *, 0x1D));
            func_02027754();
            var_r5 += 1;
        } while (var_r5 < (s32) M2C_FIELD(arg1, u8 *, 0x23));
    }
    func_02035610();
}
