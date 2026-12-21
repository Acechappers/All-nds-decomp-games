/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0209b1d4(u16);                             /* extern */
extern M2C_UNK data_020e1160;

s32 func_02099938(void) {
    u16 var_r6;

    if (M2C_FIELD(&data_020e1160, u16 *, 2) == 0) {
        return 0;
    }
    var_r6 = 1;
loop_3:
    if ((M2C_FIELD(&data_020e1160, u16 *, 2) & (1 << var_r6)) && (func_0209b1d4(var_r6) == 0)) {
        return 0;
    }
    var_r6 += 1;
    if ((u32) var_r6 >= 0x10U) {
        return 1;
    }
    goto loop_3;
}
