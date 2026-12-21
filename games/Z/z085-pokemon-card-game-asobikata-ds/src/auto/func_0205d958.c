#include "m2c.h"

s32 func_02052af4();                                /* extern */
M2C_UNK func_02053bc4(s32, s32);                    /* extern */
extern M2C_UNK data_020dc68c;

s32 func_0205d958(void *arg0) {
    s32 temp_r4;
    void **temp_r0;
    void **temp_r0_2;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x74);
    if (temp_r4 != 0) {
        func_02053bc4(func_02052af4(), temp_r4);
        M2C_FIELD(arg0, s32 *, 0x74) = 0;
    }
    temp_r0 = M2C_FIELD(arg0, void ***, 0xF8);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x18)(temp_r0, 0x3E8);
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0xF8);
    M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, M2C_UNK *, M2C_UNK), 8)(temp_r0_2, &data_020dc68c, 1);
    return M2C_FIELD(arg0, s32 *, 0x48) = 0x15;
}
