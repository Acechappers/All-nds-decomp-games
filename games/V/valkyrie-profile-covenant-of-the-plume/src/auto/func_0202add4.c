#include "m2c.h"

s32 func_02020ae0();                        /* extern */
M2C_UNK func_02020b30();                /* extern */
s32 func_0202af5c();                          /* extern */

s32 func_0202add4(void *arg0) {
    if (func_02020ae0(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, u16 *, 0xC)) == 0) {
        return -1;
    }
    if (func_0202af5c(arg0) != 0) {
        return M2C_FIELD(arg0, u16 *, 0xC) - 1;
    }
    func_02020b30(M2C_FIELD(arg0, s32 *, 0), 0);
    return -1;
}
