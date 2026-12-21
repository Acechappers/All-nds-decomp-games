#include "m2c.h"

M2C_UNK func_02005d58(s32);                         /* extern */
M2C_UNK func_02006128(void *, M2C_UNK (*)(s32));    /* extern */
M2C_UNK func_020061f8(void *);                      /* extern */
extern M2C_UNK data_020e3c00;

void func_02005cfc(void *arg0, s32 arg1) {
    if (M2C_FIELD(&data_020e3c00, s32 *, 0x1C) != 0) {
        func_02006128(arg0, func_02005d58);
        M2C_FIELD(arg0, s32 *, 4)    = arg1;
        M2C_FIELD(arg0, s32 *, 0)    = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x80);
        M2C_FIELD(arg0, s32 *, 0x64) = 1;
        func_020061f8(arg0);
        return;
    }
    func_02005d58(arg1);
}
