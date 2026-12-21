#include "m2c.h"

s32 func_0202686c();                                /* extern */
s32 func_020278fc();                                /* extern */
M2C_UNK func_02033044(u8);                          /* extern */

s32 func_0202d270(void *arg0) {
    func_02033044(M2C_FIELD(arg0, u8 *, 0x20));
    if (func_020278fc() == 0) {
        return 0;
    }
    return func_0202686c();
}
