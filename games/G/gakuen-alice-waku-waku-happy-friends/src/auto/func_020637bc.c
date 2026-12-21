#include "m2c.h"

M2C_UNK func_020015e0(s32, M2C_UNK);                /* extern */
s32 func_0200cab8(M2C_UNK);                         /* extern */
M2C_UNK func_0200cbc8(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
extern M2C_UNK data_0215e238;

void func_020637bc(void) {
    if (((s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF) == 1) {
        if (M2C_FIELD(&data_0215e238, u8 *, 0) == 0) {
            if (M2C_FIELD(&data_0215e238, s32 *, 8) != 0) {
                func_0200cbc8(0xC, 0, 0);
            }
        } else if ((M2C_FIELD(&data_0215e238, s32 *, 0xC) == 0) && (func_0200cab8(0) != 0)) {
            func_020015e0(0x0400006C, -0x10);
            func_020015e0(0x0400106C, -0x10);
            M2C_FIELD(&data_0215e238, s32 *, 0xC) = 1;
        }
        M2C_FIELD(&data_0215e238, s32 *, 8) = 1;
        return;
    }
    if ((M2C_FIELD(&data_0215e238, s32 *, 0xC) != 0) && (func_0200cab8(1) != 0)) {
        func_020015e0(0x0400006C, 0);
        func_020015e0(0x0400106C, 0);
        M2C_FIELD(&data_0215e238, s32 *, 0xC) = 0;
    }
    M2C_FIELD(&data_0215e238, s32 *, 8) = 0;
}
