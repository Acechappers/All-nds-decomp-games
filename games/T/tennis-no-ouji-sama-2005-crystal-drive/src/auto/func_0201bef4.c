/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02027164(s32, M2C_UNK);                /* extern */
extern s32 data_020475ec;

s32 func_0201bef4(s32 arg0) {
    if (arg0 == 0) {
        return 1;
    }
    if (arg0 & data_020475ec) {
        return 0;
    }
    func_02027164(arg0, 0);
    data_020475ec |= arg0;
    return 1;
}
