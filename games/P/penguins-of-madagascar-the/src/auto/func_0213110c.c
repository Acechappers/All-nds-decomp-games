#include "m2c.h"

s32 func_02131094();                                /* extern */
s32 func_021310d0();                                /* extern */

s32 func_0213110c(void) {
    s32 temp_r4;

    temp_r4 = func_02131094();
    return (0x100 - temp_r4) - func_021310d0();
}
