#include "m2c.h"

M2C_UNK func_02019ef0(s32, void *);                 /* extern */
M2C_UNK func_02019f7c(M2C_UNK *, M2C_UNK);          /* extern */
s32 func_0201a038(void *);                          /* extern */
extern s32 data_02154d20;
extern M2C_UNK data_02154d24;

void func_02019fac(void *arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4) {
    M2C_FIELD(arg0, volatile s32 *, 0)    = arg1;
    M2C_FIELD(arg0, volatile s32 *, 0x18) = arg2;
    M2C_FIELD(arg0, volatile s32 *, 0x1C) = arg3;
    M2C_FIELD(arg0, volatile s32 *, 0x20) = 0;
    M2C_FIELD(arg0, volatile s32 *, 0x20) = (s32) (M2C_FIELD(arg0, volatile s32 *, 0x20) & ~0xFF);
    M2C_FIELD(arg0, volatile s32 *, 0x20) = (s32) (M2C_FIELD(arg0, volatile s32 *, 0x20) | (u8) arg4);
    func_02019f7c(arg0 + 0xC, 4);
    if (data_02154d20 == 0) {
        func_02019f7c(&data_02154d24, 4);
        data_02154d20 = 1;
    }
    func_02019ef0(func_0201a038(arg0), arg0);
}
