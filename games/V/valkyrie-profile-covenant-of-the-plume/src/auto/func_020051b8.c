#include "m2c.h"

M2C_UNK func_02005214();                         /* extern */
M2C_UNK func_0200561c(void *, M2C_UNK (*)(s32));    /* extern */
M2C_UNK func_020056ec();                      /* extern */
extern M2C_UNK data_020a9d80;

void func_020051b8(void *arg0, s32 arg1) {
    if (M2C_FIELD(&data_020a9d80, s32 *, 0x1C) != 0) {
        func_0200561c(arg0, func_02005214);
        M2C_FIELD(arg0, s32 *, 4)    = arg1;
        M2C_FIELD(arg0, s32 *, 0)    = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x80);
        M2C_FIELD(arg0, s32 *, 0x64) = 1;
        func_020056ec(arg0);
        return;
    }
    func_02005214(arg1);
}
