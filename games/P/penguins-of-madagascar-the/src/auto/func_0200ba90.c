/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

s32 func_0200ba90(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0xC) == 0) {
        return 1;
    }
    return 0;
}
