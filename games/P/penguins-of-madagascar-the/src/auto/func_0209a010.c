/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern M2C_UNK data_0215f470;

void func_0209a010(void *arg0, void *arg1) {
    if (arg1 == NULL) {
        return;
    }
    M2C_FIELD(arg1, M2C_UNK **, 0) = &data_0215f470;
    M2C_FIELD(arg1, s32 *, 4)      = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg1, s16 *, 8)      = (s16) M2C_FIELD(arg0, s16 *, 8);
    M2C_FIELD(arg1, u8 *, 0xA)     = (u8) M2C_FIELD(arg0, u8 *, 0xA);
}
