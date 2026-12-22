#include "m2c.h"

M2C_UNK func_0204541c();                         /* extern */
M2C_UNK func_02045618();                         /* extern */

void func_02048124(void *arg0) {
    void **temp_r0;

    temp_r0 = M2C_FIELD(arg0, void ***, 0x10);
    if (M2C_FIELD(*temp_r0, s32(**)(void **, M2C_UNK), 0x24)(temp_r0, 1) < 0x24) {
        return;
    }
    func_0204541c(M2C_FIELD(arg0, s32 *, 0));
    func_02045618(M2C_FIELD(arg0, s32 *, 0));
    M2C_FIELD(arg0, s8 *, 9) = 2;
}
