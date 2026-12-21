#include "m2c.h"

M2C_UNK func_0205a898();                            /* extern */

void func_0205a840(void *arg0) {
    func_0205a898();
    M2C_FIELD(arg0, s32 *, 0x30)   = (s32) M2C_FIELD(arg0, s32 *, 0x28);
    M2C_FIELD(arg0, s32 *, 0x34)   = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
    M2C_FIELD(arg0, u16 *, 0x24)   = (u16) (0x1FF & ((s32) M2C_FIELD(arg0, s32 *, 0x28) >> 0xC));
    M2C_FIELD(arg0, u16 *, 0x26)   = (u16) (0x1FF & ((s32) M2C_FIELD(arg0, s32 *, 0x2C) >> 0xC));
    *M2C_FIELD(arg0, u16 **, 0x54) = M2C_FIELD(arg0, u16 *, 0x24);
    *M2C_FIELD(arg0, u16 **, 0x58) = M2C_FIELD(arg0, u16 *, 0x26);
}
