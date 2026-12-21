#include "m2c.h"

M2C_UNK func_0201d420(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_0201d484();                            /* extern */
s32 func_0201f8fc();                                /* extern */
extern M2C_UNK func_020122ec;

void func_02012408(void) {
    u32 temp_r4;
    u32 var_r5;

    temp_r4 = func_0201f8fc() - 1;
    var_r5  = 0;
    if (temp_r4 != 0) {
        do {
            func_0201d484();
            var_r5 += 1;
        } while (var_r5 < temp_r4);
    }
    func_0201d420(0xD, &func_020122ec, 0);
}
