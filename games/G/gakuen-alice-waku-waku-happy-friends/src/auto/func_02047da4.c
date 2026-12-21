#include "m2c.h"

M2C_UNK func_0200b63c(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0200b6a8(s32, void *, s32);            /* extern */
M2C_UNK func_020157d8(M2C_UNK *, s32);              /* extern */
M2C_UNK func_020158f0(M2C_UNK *, s32);              /* extern */
M2C_UNK func_02048204(void *);                      /* extern */
void *func_02062d74(M2C_UNK);                       /* extern */
void *func_02062d80(s32);                           /* extern */
M2C_UNK func_020631e8();                            /* extern */
s32 func_02063250(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_020632f0(s32);                         /* extern */
extern s32 data_0213dffc;
extern s32 data_0213e000;

void func_02047da4(void *arg0, s32 arg1) {
    u8 sp0[128];
    s32 temp_r4;

    func_020157d8(sp0, data_0213dffc);
    func_020158f0(sp0, arg1);
    func_020158f0(sp0, data_0213e000);
    func_020631e8();
    temp_r4                     = func_02063250(sp0, 0);
    M2C_FIELD(arg0, void **, 4) = func_02062d74(0x20);
    func_0200b6a8(temp_r4 + 8, M2C_FIELD(arg0, void **, 4), 0x20);
    M2C_FIELD(arg0, void **, 8) = func_02062d80(M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 8) * 0x9A0);
    func_0200b63c(temp_r4 + 8, 0x20, 0);
    func_0200b6a8(temp_r4 + 8, M2C_FIELD(arg0, void **, 8), M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 8) * 0x9A0);
    func_020631e8();
    func_020632f0(temp_r4);
    func_02048204(arg0);
}
