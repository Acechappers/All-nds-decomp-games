#include "m2c.h"

M2C_UNK _Z24InvalidateDataCacheRangePKvj(s32 *, M2C_UNK);              /* extern */
extern s32 *data_020e5b00;

s32 func_02008cd4(void) {
    _Z24InvalidateDataCacheRangePKvj(data_020e5b00, 4);
    return *data_020e5b00;
}
