/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern M2C_UNK data_0215f6f4;

void func_0209ac50(void *arg0, void *arg1) {
    if (arg1 == NULL) {
        return;
    }
    M2C_FIELD(arg1, M2C_UNK **, 0) = &data_0215f6f4;
    M2C_FIELD(arg1, s32 *, 4)      = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg1, u8 *, 8)       = (u8) M2C_FIELD(arg0, u8 *, 8);
    M2C_FIELD(arg1, u8 *, 9)       = (u8) M2C_FIELD(arg0, u8 *, 9);
}
