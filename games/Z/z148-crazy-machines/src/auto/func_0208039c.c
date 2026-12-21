#include "m2c.h"

M2C_UNK func_020c76a8(s32, s32);                    /* extern */
M2C_UNK func_020c77f0(s32, M2C_UNK, M2C_UNK);       /* extern */
extern s32 data_02151ac4;

void func_0208039c(void *arg0) {
    data_02151ac4 = 1;
    func_020c76a8(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0xC));
    func_020c77f0(M2C_FIELD(arg0, s32 *, 0x10), 0x21, 0);
}
