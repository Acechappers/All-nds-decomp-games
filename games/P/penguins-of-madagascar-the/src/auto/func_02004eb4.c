/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

s32 func_02004eb4(void) {
    if ((*(u8 *) 0x04004000 & 3) == 1) {
        return 1;
    }
    return 0;
}
