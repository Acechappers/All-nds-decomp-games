#include "m2c.h"

s32 func_02031844();                                /* extern */
s32 func_02031864();                                /* extern */
s32 func_02031884();                                /* extern */
s32 func_02032a88();                                /* extern */
s32 func_02032d38();                                /* extern */
s32 func_02032d4c();                                /* extern */
M2C_UNK func_02039408();                            /* extern */
M2C_UNK func_0203943c(s32, s32);                    /* extern */
M2C_UNK func_02039498(s32, s32);                    /* extern */

void func_02035cc0(void) {
    s32 temp_r4;
    s32 temp_r4_2;

    if (func_02032a88() != 0) {
        temp_r4 = func_02032d4c();
        func_02039498(temp_r4, func_02032d38());
        return;
    }
    if (func_02031844() != 0) {
        temp_r4_2 = func_02031864();
        func_0203943c(temp_r4_2, func_02031884());
        return;
    }
    func_02039408();
}
