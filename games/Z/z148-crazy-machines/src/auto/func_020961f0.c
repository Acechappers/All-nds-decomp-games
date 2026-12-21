#include "m2c.h"

M2C_UNK func_0202beac(s32);                         /* extern */
M2C_UNK func_0202bf3c(void *, M2C_UNK);             /* extern */
M2C_UNK func_02095f28(s32);                         /* extern */
M2C_UNK func_02097334(s32);                         /* extern */
extern void *data_0210a0e8;

void *func_020961f0(void *arg0) {
    func_02095f28(arg0 + 4);
    func_02097334(arg0 + 0x14);
    func_0202beac(arg0 + 0x24);
    data_0210a0e8                = arg0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    func_0202bf3c(arg0 + 0x24, -1);
    return arg0;
}
