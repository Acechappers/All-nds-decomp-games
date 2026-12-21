/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern M2C_UNK data_020bc330;
extern M2C_UNK data_020dedf8;

void func_02001830(void) {
    s32 var_r1;

    if (M2C_FIELD(&data_020dedf8, u8 *, 0) == 0) {
        return;
    }
    if ((M2C_FIELD(&data_020bc330, u8 *, 4) != 2) && (M2C_FIELD(&data_020bc330, u8 *, 4) != 9)) {
        return;
    }
    var_r1 = M2C_FIELD(&data_020dedf8, u16 *, 2) - 1;
    if (var_r1 <= 0) {
        var_r1 = 0;
    }
    M2C_FIELD(&data_020dedf8, u16 *, 2) = (u16) var_r1;
}
