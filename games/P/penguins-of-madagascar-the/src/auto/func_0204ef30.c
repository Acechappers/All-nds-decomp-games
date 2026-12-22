#include "m2c.h"

s32 func_0204eea4(void *);                          /* extern */
s32 func_0204ef10();                                /* extern */

s32 func_0204ef30(void *arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_0204ef10();
    return (arg1 * func_0204eea4(arg0)) + (M2C_FIELD(arg0, s32 *, 4) + temp_r4);
}
