#include "m2c.h"

M2C_UNK func_0203c504(s32);                         /* extern */
s32 func_0203cd44(s32);                             /* extern */

void func_02037214(void *arg0) {
    void **temp_r0;

    func_0203c504(M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x3C));
    if (func_0203cd44(M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x3C)) != 0) {
        return;
    }
    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), void ***, 0x14);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x18)(temp_r0, 0x6E);
    M2C_FIELD(arg0, s32 *, 0x30) = 4;
}
