/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

M2C_UNK func_020af1cc(s32);                         /* extern */

void func_020b0488(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0xA) = 1;
    func_020af1cc(M2C_FIELD(arg0, s32 *, 0xC));
}
