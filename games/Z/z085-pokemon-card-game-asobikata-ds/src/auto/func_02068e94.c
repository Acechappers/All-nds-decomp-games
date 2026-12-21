#include "m2c.h"

s32 func_0203f98c(void *, s32 *);                   /* extern */
M2C_UNK func_0204397c(s32, M2C_UNK);                /* extern */
M2C_UNK func_0206a8dc(s32, s32, s32);               /* extern */

void func_02068e94(void *arg0) {
    s32 sp0;
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0x34);
    if (M2C_FIELD(temp_r1, u8 *, 0x7E) != 0) {
        return;
    }
    func_0204397c(M2C_FIELD(temp_r1, s32 *, 0x54), 1);
    func_0206a8dc(M2C_FIELD(arg0, s32 *, 0x14), func_0203f98c(M2C_FIELD(arg0, void **, 0x34), &sp0), sp0);
    M2C_FIELD(arg0, s32 *, 4) = 5;
}
