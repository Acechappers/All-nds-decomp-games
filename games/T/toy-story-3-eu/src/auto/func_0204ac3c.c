#include "m2c.h"

extern M2C_UNK data_021ae0e0;

void func_0204ac3c(void *arg0) {
    if (M2C_FIELD(&data_021ae0e0, M2C_UNK(**)(u16, s32, u16), 0x48) == NULL) {
        return;
    }
    M2C_FIELD(&data_021ae0e0, M2C_UNK(**)(u16, s32, u16), 0x48)(M2C_FIELD(arg0, u16 *, 2), M2C_FIELD(arg0, s32 *, 0x20),
                                                                M2C_FIELD(arg0, u16 *, 0xA));
}
