#include "m2c.h"

void *func_02000f94();                              /* extern */
M2C_UNK func_0200acdc(M2C_UNK, M2C_UNK *);          /* extern */
extern M2C_UNK data_020b1b48;
extern M2C_UNK data_020b1b64;

void func_0200b604(M2C_UNK arg0) {
    void *temp_r0;

    M2C_FIELD(&data_020b1b48, s32 *, 0xA4) = 0;
    temp_r0                                = func_02000f94();
    M2C_FIELD(temp_r0, s8 *, 0x1E)         = 0;
    M2C_FIELD(temp_r0, s32 *, 0x20)        = 0;
    M2C_FIELD(temp_r0, s32 *, 0x24)        = 0;
    func_0200acdc(arg0, &data_020b1b64);
}
