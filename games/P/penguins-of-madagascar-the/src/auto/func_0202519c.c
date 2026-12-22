#include "m2c.h"

s32 func_0201b2ec();                                /* extern */
s32 *func_02020114(M2C_UNK *);                      /* extern */
extern M2C_UNK (*data_02156bc4)(s32);
extern s32 data_0217d728;
extern M2C_UNK data_0218340c;

void func_0202519c(s32 arg0) {
    s32 *temp_r0;
    s32 var_r4;

    if (arg0 == 0) {
        return;
    }
    var_r4 = 1;
    if ((data_0217d728 != 0) && (func_0201b2ec() != 0)) {
        var_r4 = 0;
    }
    if (var_r4 != 0) {
        data_02156bc4(arg0);
        return;
    }
    temp_r0 = func_02020114(&data_0218340c);
    if (temp_r0 != NULL) {
        *temp_r0 = arg0;
    }
}
