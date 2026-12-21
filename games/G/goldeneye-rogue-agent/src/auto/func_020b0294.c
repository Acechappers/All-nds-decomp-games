/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020aca40(s32, s32);                    /* extern */
M2C_UNK func_020acdbc(s32, s32);                    /* extern */

s32 func_020b0294(void *arg0) {
    func_020acdbc(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x10));
    func_020aca40(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x10));
    return 1;
}
