/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

s32 func_02013274();                                /* extern */
s32 func_020132d0();                                /* extern */
M2C_UNK func_02013414(M2C_UNK *);                   /* extern */
M2C_UNK func_02013498(M2C_UNK *);                   /* extern */
M2C_UNK func_02013c00();                            /* extern */
s32 func_02013c14(M2C_UNK);                         /* extern */

s32 func_02013790(s32 *arg0) {
    M2C_UNK sp0;
    s32 temp_r4;

    if (func_02013c14(0x10000) == 0) {
        *arg0 = 1;
        return 1;
    }
    func_02013c00();
    if (func_02013274() != 0) {
        *arg0 = 1;
        return 1;
    }
    *arg0 = 0;
    func_02013498(&sp0);
    func_02013c00();
    temp_r4 = func_020132d0();
    func_02013414(&sp0);
    return temp_r4;
}
