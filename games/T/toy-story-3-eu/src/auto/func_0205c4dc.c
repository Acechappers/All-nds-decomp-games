/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

void func_0205c4dc(void *arg0) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x14);
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, s32 *, 0x2B0) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x2B0) & ~0x40);
    }
    M2C_FIELD(arg0, u8 *, 4) = (u8) (M2C_FIELD(arg0, u8 *, 4) & 0xF7);
}
