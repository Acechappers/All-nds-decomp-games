/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02009088();                                /* extern */
s32 func_020090c8();                                /* extern */

s32 func_02009068(void) {
    s32 temp_r4;

    temp_r4 = func_020090c8();
    return (0x100 - temp_r4) - func_02009088();
}
