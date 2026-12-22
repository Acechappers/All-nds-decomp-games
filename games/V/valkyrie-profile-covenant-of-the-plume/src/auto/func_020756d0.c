#include "m2c.h"

M2C_UNK func_020059e4();                            /* extern */
M2C_UNK func_02007234();           /* extern */
M2C_UNK func_02075bd4();                      /* extern */
extern void *data_020b8b98;
extern M2C_UNK data_020be0b0;

void func_020756d0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xFC) != 5) {
        return;
    }
    M2C_FIELD(data_020b8b98, u8 *, 0x6E) = (u8) (M2C_FIELD(data_020b8b98, u8 *, 0x6E) & ~1);
    if (((u32) (M2C_FIELD(arg0, u8 *, 0x148) << 0x1E) >> 0x1F) == 0) {
        func_02007234(M2C_FIELD(arg0, s32 *, 0x128), 0, M2C_FIELD(arg0, s32 *, 0x120) * M2C_FIELD(arg0, u16 *, 0xF8) * 2);
        if ((u32) M2C_FIELD(arg0, u16 *, 0xF4) >= 2U) {
            func_02007234(M2C_FIELD(arg0, s32 *, 0x12C), 0, M2C_FIELD(arg0, s32 *, 0x120) * M2C_FIELD(arg0, u16 *, 0xF8) * 2);
        }
        func_020059e4();
        M2C_FIELD(arg0, s32 *, 0x130)       = (s32) (M2C_FIELD(arg0, s32 *, 0x130) - M2C_FIELD(&data_020be0b0, s32 *, 8));
        M2C_FIELD(&data_020be0b0, s32 *, 8) = 0;
        M2C_FIELD(arg0, s32 *, 0x124)       = (s32) (M2C_FIELD(arg0, s32 *, 0x130) * M2C_FIELD(arg0, u16 *, 0xF8));
        func_02075bd4(arg0);
        M2C_FIELD(arg0, u8 *, 0x148) = (u8) (M2C_FIELD(arg0, u8 *, 0x148) | 2);
    }
    M2C_FIELD(arg0, s32 *, 0xFC) = 2;
}
