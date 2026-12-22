#include "m2c.h"

M2C_UNK func_0202a064();                         /* extern */
M2C_UNK func_0202a0d0();    /* extern */

s16 func_02044f48(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 0x22) = arg1;
    func_0202a064(arg0 + 0x34);
    func_0202a0d0(arg0 + 0x34, 0, 0);
    return arg1;
}
