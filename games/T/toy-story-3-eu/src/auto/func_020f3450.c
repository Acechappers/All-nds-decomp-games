/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_020a04cc();                            /* extern */
M2C_UNK func_020c05b0();                            /* extern */
M2C_UNK func_020c0990(M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_020c83f8(M2C_UNK);                     /* extern */
M2C_UNK func_020c8438();                            /* extern */
M2C_UNK func_020cf0f0();                            /* extern */
M2C_UNK func_020cf188();                            /* extern */
M2C_UNK func_020d0c0c();                            /* extern */
extern s32 data_021add28;
extern void *data_021b05b4;
extern s32 data_021b1fa8;
extern M2C_UNK data_021bd1f8;
extern M2C_UNK data_021bdb7c;

void func_020f3450(void *arg0) {
    func_020cf0f0();
    func_020c05b0();
    data_021add28 |= 1;
    M2C_FIELD(data_021b05b4, s32 *, 0x1D8) = (s32) (M2C_FIELD(data_021b05b4, s32 *, 0x1D8) | 8);
    func_020a04cc();
    if (data_021b1fa8 != 0) {
        func_020d0c0c();
    }
    M2C_FIELD(arg0, s32 *, 0xD0)            = 0;
    M2C_FIELD(arg0, s32 *, 0xCC)            = 4;
    M2C_FIELD(&data_021bd1f8, s32 *, 0x95C) = 0xF;
    M2C_FIELD(&data_021bd1f8, s32 *, 0x960) = 0xF;
    M2C_FIELD(&data_021bd1f8, s32 *, 0x974) = 0;
    M2C_FIELD(&data_021bd1f8, s32 *, 0x978) = 0;
    M2C_FIELD(&data_021bd1f8, s32 *, 0x970) = 0;
    M2C_FIELD(&data_021bdb7c, s32 *, 0x968) = 0;
    M2C_FIELD(&data_021bdb7c, s32 *, 0x95C) = 0xF;
    func_020c83f8(1);
    func_020c8438();
    func_020c0990(9, 3, 0, 0x30D40);
    func_020cf188();
}
