/* compiler: 2.0/sp1p5 -pid */
#include "m2c.h"

void func_020516d8(void *arg0, s16 arg1, s16 arg2) {
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void *temp_r3;
    void *temp_r7;

    if (M2C_FIELD(arg0, u16 *, 0xC) == 0xFFFF) {
        return;
    }
    temp_r0                      = M2C_FIELD(arg0, void ***, 0x1C);
    temp_r7                      = M2C_FIELD(*temp_r0, void *(**) (void **, u16), 0x190)(temp_r0, M2C_FIELD(arg0, u16 *, 0xE));
    temp_r0_2                    = M2C_FIELD(arg0, void ***, 0x1C);
    M2C_FIELD(arg0, s32 *, 0x18) = M2C_FIELD(*temp_r0_2, s32(**)(void **, u16), 0x12C)(temp_r0_2, M2C_FIELD(arg0, u16 *, 0xE));
    temp_r3                      = M2C_FIELD(temp_r7, void **, 0xC);
    temp_r0_3                    = M2C_FIELD(arg0, void ***, 0x1C);
    M2C_FIELD(*temp_r0_3, M2C_UNK(**)(void **, u16, s16, s16), 0x15C)(temp_r0_3, M2C_FIELD(arg0, u16 *, 0xE),
                                                                      (s16) (arg1 + M2C_FIELD(temp_r3, s16 *, 0x10)),
                                                                      (s16) (arg2 + M2C_FIELD(temp_r3, s16 *, 0x12)));
    M2C_FIELD(arg0, s16 *, 0x26) = arg1;
    M2C_FIELD(arg0, s16 *, 0x28) = arg2;
}
