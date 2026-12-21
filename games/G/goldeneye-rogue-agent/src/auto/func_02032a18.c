/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02032a18(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x10) & 4) {
        return M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 8), u16 *, 4) << 0xC;
    }
    return 0;
}
