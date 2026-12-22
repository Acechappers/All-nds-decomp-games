#include "m2c.h"

void *func_02120aec();                              /* extern */
s32 func_0212396c();                                /* extern */
s32 func_0212dd84();                                /* extern */
s32 func_02133978(s32, M2C_UNK *);                  /* extern */
extern M2C_UNK data_02168c3c;

s32 func_021259ec(s32 arg0, u32 arg1) {
    s32 var_r4;

    var_r4 = 0;
    if ((func_02133978(func_0212396c(), &data_02168c3c) == 0) && (func_0212dd84() == 0) &&
        (arg1 >= (u32) (M2C_FIELD(func_02120aec(), u16 *, 0x92) << 0x13))) {
        var_r4 = 1;
    }
    return var_r4;
}
