/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02008b84(M2C_UNK, s32, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_020136b0();                            /* extern */
extern M2C_UNK func_02008b08;

s32 func_02008b20(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_02008b84(arg0, 0x027FFFE8, &func_02008b08, 1);
    if (temp_r0 == 0) {
        func_020136b0();
    }
    return temp_r0;
}
