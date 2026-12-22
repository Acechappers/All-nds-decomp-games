#include "m2c.h"

void *func_0200ded4();                              /* extern */
s32 func_02010530();                                /* extern */
s32 func_0201af94();                                /* extern */
s32 func_02020da0(s32, M2C_UNK *);                  /* extern */
extern M2C_UNK data_0219bae8;

s32 func_02012904(s32 arg0, u32 arg1) {
    s32 var_r4;

    var_r4 = 0;
    if ((func_02020da0(func_02010530(), &data_0219bae8) == 0) && (func_0201af94() == 0) &&
        (arg1 >= (u32) (M2C_FIELD(func_0200ded4(), u16 *, 0x92) << 0x13))) {
        var_r4 = 1;
    }
    return var_r4;
}
