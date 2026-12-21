#include "m2c.h"

M2C_UNK func_0202adb4(void *);                      /* extern */
M2C_UNK func_0205a00c(s32);                         /* extern */
M2C_UNK func_0205a05c(void *, void *);              /* extern */
M2C_UNK func_020c14b0(void *);                      /* extern */
M2C_UNK func_020c17dc(void *);                      /* extern */
M2C_UNK func_020c8928();                            /* extern */
M2C_UNK func_020ccbb8(void *);                      /* extern */
extern M2C_UNK data_02102ddc;

void *func_020ac428(void *arg0) {
    func_020c8928();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02102ddc;
    func_0205a00c(arg0 + 0x6C);
    func_020c14b0(arg0 + 0x11C);
    func_020c14b0(arg0 + 0x128);
    func_020ccbb8(arg0 + 0x160);
    func_020ccbb8(arg0 + 0x1FC);
    func_020ccbb8(arg0 + 0x298);
    func_020c17dc(arg0 + 0x358);
    func_020c17dc(arg0 + 0x370);
    func_020c17dc(arg0 + 0x388);
    func_020c17dc(arg0 + 0x3A0);
    M2C_FIELD(arg0, s32 *, 0x68) = 1;
    func_0202adb4(arg0);
    func_0205a05c(arg0 + 0x6C, arg0);
    M2C_FIELD(arg0, s32 *, 0x60)  = 0;
    M2C_FIELD(arg0, s32 *, 0x118) = 0;
    M2C_FIELD(arg0, s32 *, 0x334) = 0;
    M2C_FIELD(arg0, s32 *, 0x3BC) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C8) = 0;
    M2C_FIELD(arg0, s32 *, 0x3CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x3D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x3DC) = 0;
    M2C_FIELD(arg0, s32 *, 0x3E0) = 0;
    M2C_FIELD(arg0, s32 *, 0x3D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x3D4) = 0;
    M2C_FIELD(arg0, s32 *, 0x3E4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x30)  = 0;
    M2C_FIELD(arg0, s32 *, 0x28)  = 0;
    M2C_FIELD(arg0, s8 *, 0x34)   = 0;
    M2C_FIELD(arg0, s32 *, 0x38)  = 0;
    M2C_FIELD(arg0, s32 *, 0x3C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x40)  = 0;
    M2C_FIELD(arg0, s32 *, 0x44)  = 0;
    M2C_FIELD(arg0, s32 *, 0x64)  = 0;
    return arg0;
}
