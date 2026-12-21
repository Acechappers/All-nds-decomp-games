#include "m2c.h"

M2C_UNK func_02031844();                            /* extern */
M2C_UNK func_02032a88();                            /* extern */
void *func_02037f54(s32);                           /* extern */

s32 func_02037f64(s32 arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r6;

    var_r6 = arg0;
    var_r4 = 0;
    func_02031844();
    func_02032a88();
    if (var_r6 > 0) {
        do {
            var_r6 -= 1;
            var_r4 += M2C_FIELD(func_02037f54(var_r6), u8 *, 5);
        } while (var_r6 > 0);
    }
    return var_r4 + arg1;
}
