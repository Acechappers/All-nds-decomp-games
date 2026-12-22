/* compiler: dsi/1.1  */
#include "m2c.h"

s32 func_021023ac();                                /* extern */
s32 func_0212f59c();                                /* extern */
M2C_UNK func_0212f5b0(s32);                         /* extern */
extern M2C_UNK data_0218a280;

void func_021023cc(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;

    temp_r4                                  = func_0212f59c();
    M2C_FIELD(arg0, s32 *, 0x800)            = func_021023ac();
    M2C_FIELD(arg0, s32 *, 0x804)            = arg1;
    M2C_FIELD(arg0, s32 *, 0x808)            = arg2;
    M2C_FIELD(arg0, void **, 0x80C)          = (void *) M2C_FIELD(&data_0218a280, void **, 0x20);
    M2C_FIELD(&data_0218a280, void **, 0x20) = arg0;
    func_0212f5b0(temp_r4);
}
