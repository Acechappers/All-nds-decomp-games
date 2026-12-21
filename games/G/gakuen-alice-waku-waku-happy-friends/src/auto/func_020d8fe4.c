#include "m2c.h"

M2C_UNK func_02011f3c(M2C_UNK *, M2C_UNK *, M2C_UNK, s32, s32, s32); /* extern */
s32 func_0201297c();                                /* extern */
M2C_UNK func_020572b0();                            /* extern */
extern M2C_UNK data_0216276c;
extern M2C_UNK data_02162774;
extern M2C_UNK func_020d92c0;

void func_020d8fe4(void *arg0, s32 arg1) {
    u8 var_ip;

    M2C_FIELD(&data_0216276c, s32 *, 0x28) = (s32) (M2C_FIELD(&data_0216276c, s32 *, 0x28) + 1);
    func_020572b0();
    M2C_FIELD(&data_0216276c, s8 *, 0x2C) = (s8) (func_0201297c() - 1);
    if (arg1 != 0) {
        var_ip = 1;
    } else {
        var_ip = 0;
    }
    func_02011f3c(&func_020d92c0, &data_02162774, 0x28, 0x595, (s32) M2C_FIELD(arg0, u16 *, 0x38), (s32) var_ip);
}
