/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK VBlankIntrWait();                           /* extern */
s32 func_02093234();                                /* extern */
s32 func_0209329c();                                /* extern */
M2C_UNK func_0209422c();                            /* extern */
M2C_UNK func_02094584(M2C_UNK);                     /* extern */
M2C_UNK func_020aeb20();                            /* extern */
M2C_UNK func_020aef78();                            /* extern */
M2C_UNK func_020af0a8();                            /* extern */

s32 func_0206c18c(void) {
    s32 var_r4;

    if (func_02093234() != 0) {
        func_020aef78();
    } else if (func_0209329c() != 0) {
        func_02094584(1);
        var_r4 = 0;
        do {
            var_r4 += 1;
            VBlankIntrWait();
        } while (var_r4 < 0x20);
        func_020af0a8();
        func_020aeb20();
        func_0209422c();
    }
    return 1;
}
