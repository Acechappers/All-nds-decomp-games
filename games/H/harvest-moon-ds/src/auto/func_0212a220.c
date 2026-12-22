#include "m2c.h"

M2C_UNK func_0212a2d8();                            /* extern */
extern M2C_UNK data_022c3f80;

void func_0212a220(s8 arg0, s32 arg1) {
    M2C_FIELD(&data_022c3f80, s32 *, 8) = arg1;
    if (M2C_FIELD(&data_022c3f80, u8 *, 2) & 0x20) {
        M2C_FIELD(&data_022c3f80, u8 *, 2)         = (u8) ((u8) (M2C_FIELD(&data_022c3f80, u8 *, 2) | 8) & ~0x10);
        M2C_FIELD((void *) 0x04000040, u16 *, 0)   = 0x68;
        M2C_FIELD((void *) 0x04000040, u16 *, 4)   = 0xA0C0;
        M2C_FIELD((void *) 0x04000040, u16 *, 2)   = 0xA000;
        M2C_FIELD((void *) 0x04000040, u16 *, 6)   = 0xC0;
        M2C_FIELD((void *) 0x04000040, u16 *, 8)   = (u16) ((M2C_FIELD((void *) 0x04000040, u16 *, 8) & ~0x3F) | 0x3F);
        M2C_FIELD((void *) 0x04000040, u16 *, 8)   = (u16) ((M2C_FIELD((void *) 0x04000040, u16 *, 8) & ~0x3F00) | 0x3F00);
        M2C_FIELD((void *) 0x04000040, u16 *, 0xA) = (u16) ((M2C_FIELD((void *) 0x04000040, u16 *, 0xA) & ~0x3F) | 0x37);
        *(s32 *) 0x04000000                        = (*(s32 *) 0x04000000 & ~0xE000) | 0x6000;
        if (arg0 != 4) {
            M2C_FIELD(&data_022c3f80, s8 *, 1) = arg0;
        }
        return;
    }
    if (arg0 == 4) {
        return;
    }
    func_0212a2d8();
}
