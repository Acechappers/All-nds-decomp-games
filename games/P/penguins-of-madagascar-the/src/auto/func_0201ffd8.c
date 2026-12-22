#include "m2c.h"

s32 func_0201b2ec();                                /* extern */
s32 *func_02020114(M2C_UNK *);                      /* extern */
extern M2C_UNK (*data_02156bbc)(s32);
extern s32 data_0217d728;
extern M2C_UNK data_02183338;

void func_0201ffd8(s32 arg0) {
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
        data_02156bbc(arg0);
        return;
    }
    temp_r0 = func_02020114(&data_02183338);
    if (temp_r0 != NULL) {
        *temp_r0 = arg0;
    }
}
