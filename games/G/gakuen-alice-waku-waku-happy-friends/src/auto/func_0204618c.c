#include "m2c.h"

M2C_UNK func_0200b6a8(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_020157d8(M2C_UNK *, s32);              /* extern */
M2C_UNK func_020158f0(M2C_UNK *, s32);              /* extern */
s32 func_02062d74(M2C_UNK);                         /* extern */
M2C_UNK func_020631e8();                            /* extern */
s32 func_02063250(M2C_UNK *, M2C_UNK);              /* extern */
extern s32 data_0213dffc;
extern s32 data_0213e004;

void func_0204618c(void *arg0, s32 arg1) {
    u8 sp0[128];

    func_020157d8(sp0, data_0213dffc);
    func_020158f0(sp0, arg1);
    func_020158f0(sp0, data_0213e004);
    func_020631e8();
    M2C_FIELD(arg0, s32 *, 0) = func_02063250(sp0, 0);
    M2C_FIELD(arg0, s32 *, 4) = func_02062d74(0x20);
    func_0200b6a8(M2C_FIELD(arg0, s32 *, 0) + 8, M2C_FIELD(arg0, s32 *, 4), 0x20);
}
