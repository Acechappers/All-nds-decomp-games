/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020271d4(s32, M2C_UNK, s32, M2C_UNK);  /* extern */
s32 func_020274c4();                                /* extern */
M2C_UNK func_020274f0(s32);                         /* extern */
M2C_UNK func_02027580(M2C_UNK);                     /* extern */

void func_0201c8c0(void *arg0) {
    s32 temp_r4;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F) == 0) {
        return;
    }
    func_020271d4(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
    temp_r4 = func_020274c4();
    func_02027580(1);
    func_020274f0(temp_r4);
}
