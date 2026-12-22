#include "m2c.h"

u16 func_02028254();                     /* extern */
s32 func_02028274();                                /* extern */

s32 func_02028588(void *arg0) {
    if (func_02028274() != 0) {
        return 0;
    }
    M2C_FIELD(arg0, u16 *, 0xA) = func_02028254(arg0, M2C_FIELD(arg0, u16 *, 0xA));
    M2C_FIELD(arg0, u16 *, 0xC) = (u16) (M2C_FIELD(arg0, u16 *, 0xC) + 1);
    return 1;
}
