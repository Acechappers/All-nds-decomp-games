/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020056b4();                            /* extern */
M2C_UNK func_02007e34(s32);                         /* extern */

void func_02012140(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0) == 0) {
        func_020056b4(arg0);
    }
    func_02007e34(M2C_FIELD(arg1, s32 *, 4));
}
