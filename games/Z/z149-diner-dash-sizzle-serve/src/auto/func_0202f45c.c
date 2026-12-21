#include "m2c.h"

void *func_0202e68c();                              /* extern */
s32 func_02031eb0();                                /* extern */

void func_0202f45c(void) {
    void *temp_r4;

    temp_r4                         = func_0202e68c();
    M2C_FIELD(temp_r4, s32 *, 0x18) = func_02031eb0();
}
