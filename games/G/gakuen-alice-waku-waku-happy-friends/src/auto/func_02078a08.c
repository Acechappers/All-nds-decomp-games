#include "m2c.h"

M2C_UNK func_02008710(s32, u16 *, M2C_UNK);         /* extern */
s32 func_02017cf8(s32, s32);                        /* extern */

void *func_02078a08(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u16 sp0;
    s32 temp_r4;
    s32 temp_r6;

    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
    M2C_FIELD(arg0, s32 *, 8)    = arg3;
    M2C_FIELD(arg0, s32 *, 0xC)  = arg3;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    func_02008710(M2C_FIELD(arg0, s32 *, 0x10), &sp0, 2);
    M2C_FIELD(arg0, u32 *, 0x14) = (u32) ((u32) (sp0 << 0x1B) >> 0xF);
    M2C_FIELD(arg0, u32 *, 0x18) = (u32) ((u32) (((s32) sp0 >> 5) << 0x1B) >> 0xF);
    M2C_FIELD(arg0, u32 *, 0x1C) = (u32) ((u32) (((s32) sp0 >> 0xA) << 0x1B) >> 0xF);
    M2C_FIELD(arg0, u32 *, 0x20) = (u32) ((u32) (arg2 << 0x1B) >> 0xF);
    M2C_FIELD(arg0, u32 *, 0x24) = (u32) ((u32) ((arg2 >> 5) << 0x1B) >> 0xF);
    M2C_FIELD(arg0, u32 *, 0x28) = (u32) ((u32) ((arg2 >> 0xA) << 0x1B) >> 0xF);
    M2C_FIELD(arg0, u32 *, 0x2C) = (u32) M2C_FIELD(arg0, u32 *, 0x14);
    M2C_FIELD(arg0, u32 *, 0x30) = (u32) M2C_FIELD(arg0, u32 *, 0x18);
    M2C_FIELD(arg0, u32 *, 0x34) = (u32) M2C_FIELD(arg0, u32 *, 0x1C);
    temp_r6                      = M2C_FIELD(arg0, u32 *, 0x24) - M2C_FIELD(arg0, u32 *, 0x18);
    temp_r4                      = M2C_FIELD(arg0, u32 *, 0x28) - M2C_FIELD(arg0, u32 *, 0x1C);
    M2C_FIELD(arg0, s32 *, 0x38) =
        func_02017cf8(M2C_FIELD(arg0, u32 *, 0x20) - M2C_FIELD(arg0, u32 *, 0x14), M2C_FIELD(arg0, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 0x3C) = func_02017cf8(temp_r6, M2C_FIELD(arg0, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 0x40) = func_02017cf8(temp_r4, M2C_FIELD(arg0, s32 *, 8));
    return arg0;
}
