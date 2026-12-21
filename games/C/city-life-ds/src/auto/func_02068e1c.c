/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_02030538(s32, s16, s16, M2C_UNK);      /* extern */

void func_02068e1c(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x8140);
    if (temp_r0 == 0) {
        return;
    }
    func_02030538(temp_r0, M2C_FIELD(arg0, s16 *, 0x804C), M2C_FIELD(arg0, s16 *, 0x804E), 0x100);
    func_02030538(M2C_FIELD(arg0, s32 *, 0x8140), M2C_FIELD(arg0, s16 *, 0x8050), M2C_FIELD(arg0, s16 *, 0x8052), 0x100);
}
