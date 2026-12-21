/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0200c9b4();                                /* extern */
s32 func_0200c9e0();                                /* extern */

s32 func_0200c994(void) {
    s32 temp_r4;

    temp_r4 = func_0200c9e0();
    return (0x100 - temp_r4) - func_0200c9b4();
}
