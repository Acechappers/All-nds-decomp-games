#include "m2c.h"

s32 func_0208b6d4();                                /* extern */
s32 func_0208b710();                                /* extern */

s32 func_0208b74c(void) {
    s32 temp_r4;

    temp_r4 = func_0208b6d4();
    return (0x100 - temp_r4) - func_0208b710();
}
