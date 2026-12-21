/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02006adc();                            /* extern */
s32 func_02007e20();                                /* extern */
M2C_UNK func_02007e34(s32);                         /* extern */

void func_02006630(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_02007e20();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_02006adc();
    func_02007e34(temp_r4);
}
