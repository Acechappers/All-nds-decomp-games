#include "m2c.h"

M2C_UNK func_02002658(void *, M2C_UNK);             /* extern */
M2C_UNK func_0201dac4(s32, s32);                    /* extern */
extern s32 data_0205965c;

void func_02007194(void *arg0, u8 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x38) == arg1) {
        return;
    }
    if (arg1 != 0) {
        func_02002658(arg0, 2);
    } else {
        func_0201dac4(M2C_FIELD(arg0, s32 *, 8), data_0205965c);
        func_02002658(arg0, 3);
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x38) = arg1;
}
