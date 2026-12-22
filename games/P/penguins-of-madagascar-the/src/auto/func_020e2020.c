#include "m2c.h"

M2C_UNK func_0206312c(s32, void *);                 /* extern */
extern M2C_UNK data_021666c4;

void func_020e2020(void *arg0, void *arg1) {
    if (arg1 == NULL) {
        return;
    }
    M2C_FIELD(arg1, M2C_UNK **, 0) = &data_021666c4;
    M2C_FIELD(arg1, s32 *, 4)      = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg1, s32 *, 8)      = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg1, s32 *, 0xC)    = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(arg1, s32 *, 0x10)   = (s32) M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(arg1, s32 *, 0x14)   = (s32) M2C_FIELD(arg0, s32 *, 0x14);
    func_0206312c(arg1 + 0x18, arg0 + 0x18);
    M2C_FIELD(arg1, u8 *, 0x24) = (u8) M2C_FIELD(arg0, u8 *, 0x24);
}
