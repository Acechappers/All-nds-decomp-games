#include "m2c.h"

M2C_UNK func_02026c6c(void *);                      /* extern */
M2C_UNK func_020305e0(void *);                      /* extern */
M2C_UNK func_02087b08(M2C_UNK *);                   /* extern */
M2C_UNK func_020938bc(M2C_UNK *);                   /* extern */
extern M2C_UNK data_0213f21c;
extern s32 data_021cef2c;
extern M2C_UNK data_021cf0c0;

void func_0203daac(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    M2C_FIELD(arg0, s32 *, 0x118) = 0;
    M2C_FIELD(arg0, s8 *, 4)      = 0;
    M2C_FIELD(arg0, s8 *, 5)      = 0;
    M2C_FIELD(arg0, s8 *, 6)      = 0;
    M2C_FIELD(arg0, s8 *, 7)      = 0;
    M2C_FIELD(arg0, s8 *, 8)      = -1;
    func_02026c6c(arg0 + 0x16C);
    data_021cef2c = 0;
    func_02087b08(&data_021cf0c0);
    func_020305e0(arg0 + 0xE4);
    M2C_FIELD(arg0, s32 *, 0x128) = 0;
    M2C_FIELD(arg0, s32 *, 0x12C) = 0;
    M2C_FIELD(arg0, s32 *, 0x130) = 0;
    M2C_FIELD(arg0, s32 *, 0x134) = 0;
    M2C_FIELD(arg0, s32 *, 0x138) = 0;
    func_020938bc(&data_0213f21c);
}
