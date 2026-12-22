/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern M2C_UNK data_021614a8;

void func_020a156c(void *arg0, void *arg1) {
    if (arg1 == NULL) {
        return;
    }
    M2C_FIELD(arg1, M2C_UNK **, 0) = &data_021614a8;
    M2C_FIELD(arg1, s32 *, 4)      = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg1, s16 *, 8)      = (s16) M2C_FIELD(arg0, s16 *, 8);
    M2C_FIELD(arg1, s16 *, 0xA)    = (s16) M2C_FIELD(arg0, s16 *, 0xA);
    M2C_FIELD(arg1, u8 *, 0xC)     = (u8) M2C_FIELD(arg0, u8 *, 0xC);
}
