/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020745c0(M2C_UNK *);                   /* extern */
M2C_UNK func_020adcb0(M2C_UNK, M2C_UNK);            /* extern */
extern M2C_UNK data_020bc9d0;

s32 func_0207e664(s32 arg0, s32 arg1) {
    if (arg1 == 0x59) {
        func_020adcb0(7, 2);
        *(s32 *) 0x04001000 &= ~0xE000;
        func_020745c0(&data_020bc9d0);
    }
    return 1;
}
