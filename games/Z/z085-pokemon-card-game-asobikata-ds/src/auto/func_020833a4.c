#include "m2c.h"

M2C_UNK func_02071074(s32, s32);                    /* extern */
M2C_UNK func_020836c0();                            /* extern */
extern s32 data_020ee52c;

void func_020833a4(void *arg0) {
    func_020836c0();
    func_02071074(data_020ee52c, M2C_FIELD(arg0, s32 *, 0xC));
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 8)   = 0;
}
