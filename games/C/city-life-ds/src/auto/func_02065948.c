#include "m2c.h"

M2C_UNK func_02007e40(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
s8 func_0206567c(M2C_UNK, u16);                     /* extern */
extern M2C_UNK data_021cd4ac;

void func_02065948(M2C_UNK arg0) {
    u16 var_r5;

    func_02007e40(&data_021cd4ac, 0, 0x1900);
    var_r5 = 0;
    do {
        ((s8 *) &data_021cd4ac)[var_r5] = func_0206567c(arg0, var_r5);
        var_r5 += 1;
    } while ((u32) var_r5 < 0x1900U);
}
