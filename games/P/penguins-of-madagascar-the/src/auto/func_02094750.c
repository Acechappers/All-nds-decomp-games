#include "m2c.h"

M2C_UNK func_0200ae64();                            /* extern */
M2C_UNK func_02094918(void *);                      /* extern */
M2C_UNK func_02101974();                            /* extern */
s32 func_0212dd84();                                /* extern */
extern M2C_UNK data_02188458;

void func_02094750(void *arg0) {
    s32 var_r4;

    if ((M2C_FIELD(&data_02188458, s32 *, 4) != 0) && (M2C_FIELD(arg0, u8 *, 0xC) != 0)) {
        if (func_0212dd84() == 1) {
            func_02101974();
        }
        var_r4 = 0;
        do {
            func_0200ae64();
            func_02094918(arg0);
            var_r4 += 1;
        } while (var_r4 < 4);
    }
}
