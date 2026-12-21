#include "m2c.h"

void *func_020502fc(M2C_UNK *, s32);                /* extern */
s8 func_020584fc(M2C_UNK, s32, u16, u8);            /* extern */
M2C_UNK func_02059b38(void *);                      /* extern */
s32 func_0205a8b8(s32, u8);                         /* extern */
M2C_UNK func_02061fb0(M2C_UNK *, void *);           /* extern */
extern M2C_UNK data_0216c5f4;
extern M2C_UNK data_021c4688;

void func_020582d4(M2C_UNK arg0, void *arg1) {
    u16 temp_r4;

    func_02059b38(arg1);
    func_02061fb0(&data_021c4688, arg1);
    temp_r4                     = M2C_FIELD(arg1, u16 *, 0x1C);
    M2C_FIELD(arg1, s8 *, 0x29) = func_020584fc(
        arg0, func_0205a8b8(M2C_FIELD(func_020502fc(&data_0216c5f4, M2C_FIELD(arg1, s32 *, 0x20)), s32 *, 0xC), (u8) temp_r4),
        temp_r4, M2C_FIELD(arg1, u8 *, 0x28));
}
