/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020acbe4(s32, s32);                    /* extern */
M2C_UNK func_020acf48(s32, s32);                    /* extern */

s32 func_020b0518(void *arg0) {
    func_020acf48(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x10));
    func_020acbe4(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x10));
    return 1;
}
