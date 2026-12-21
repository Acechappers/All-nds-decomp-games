#include "m2c.h"

void func_0204c8fc(void *arg0, u8 arg1) {
    void **temp_r0;
    void *temp_r1;

    if (M2C_FIELD(arg0, u16 *, 6) == 0xFFFF) {
        return;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u8 *, 0x5F) = arg1;
    temp_r1                                               = M2C_FIELD(arg0, void **, 0x20);
    temp_r0                                               = M2C_FIELD(arg0, void ***, 0x18);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, void *, u8, u8), 0x180)(temp_r0, temp_r1, M2C_FIELD(temp_r1, u8 *, 0x5F),
                                                                     M2C_FIELD(temp_r1, u8 *, 0x5E));
}
