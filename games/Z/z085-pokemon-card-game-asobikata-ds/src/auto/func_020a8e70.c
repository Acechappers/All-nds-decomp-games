#include "m2c.h"

M2C_UNK func_020a5118(s32, M2C_UNK);                /* extern */
s32 func_020a8ea4(s32 *);                           /* extern */

s32 func_020a8e70(s32 *arg0, s32 arg1) {
    func_020a5118(((s8 *) arg0 + 4), 0xC);
    *arg0 = arg1;
    if (func_020a8ea4(arg0) != 0) {
        return 1;
    }
    return 0;
}
